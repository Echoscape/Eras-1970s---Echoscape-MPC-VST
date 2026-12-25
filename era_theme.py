"""era_theme.py - the 1970s look for ERAs: brown tolex, brushed aluminium, sunset racing stripes, groovy type."""
import math
import numpy as np

THEME = {
    "decade": "1970s", "short": "'70s", "code_digit": "70", "pedal_tag": "MADE IN THE '70s",
    "fonts": {"logo": "Shrikhand-Regular.ttf", "title": "BowlbyOne-Regular.ttf", "label": "Oswald-VF.ttf",
              "brand": "Shrikhand-Regular.ttf"},
    "panel": {"style": "tolex", "base": (92, 58, 34), "trim": (214, 160, 60), "header_text": (255, 214, 140),
              "well": (24, 16, 10, 238), "well_rim": (255, 200, 120, 50), "well_line": (220, 140, 50, 140)},
    "colours": {"input": (230, 170, 60), "pitch": (170, 90, 190), "dist": (240, 110, 30), "delay": (226, 214, 190),
                "mod": (90, 170, 210), "amp": (230, 90, 40), "cab": (150, 190, 70), "dyn": (60, 110, 200),
                "reverb": (60, 170, 150), "master": (250, 190, 70)},
    "amp_tolex": (40, 36, 34), "amp_grille": (60, 58, 56), "amp_piping": (220, 210, 190), "amp_panel": (40, 40, 44),
    "amp_knob": (230, 230, 230), "amp_label": (230, 230, 230), "amp_logo": (250, 240, 220), "cab_cloth": (70, 66, 60),
    "cab_speakers": 4,
    "strip_face": (60, 70, 96), "strip_knob": (210, 200, 180), "strip_text": (240, 230, 210), "strip_name": "CONSOLE CHANNEL",
    "tape_face": (120, 116, 110), "tape_reel": (190, 190, 196), "tape_text": (245, 240, 230), "tape_name": "24-TRACK",
    "kit": {"accent": "ffff9a3c", "background": "ff120c08", "text": "fffff0dc", "muted": "ffe0c8a8"},
}
STRIPES = [(255, 214, 90), (250, 160, 50), (236, 100, 40), (190, 50, 40), (120, 40, 60)]


def panel_motif(img, page, A):
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    # Racing stripes in the gaps between rows.
    for y in (168, 319, 470):
        for i, col in enumerate(STRIPES):
            c.rgba(col + (210,)); cr.rectangle(20, y + i * 2.2, 600, 2.2); cr.fill()
    img.alpha_composite(c.image())


def right_motif(img, page, A):
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    # A faint sunset arc behind the device.
    for i, col in enumerate(STRIPES):
        c.rgba(col + (16,)); cr.set_line_width(22); cr.arc(960, 640, 300 + i * 26, math.pi, 2 * math.pi); cr.stroke()
    img.alpha_composite(c.image())


def main_background(img, A):
    W, H = A.W, A.H
    yy, xx = np.mgrid[0:H, 0:W].astype(np.float32)
    rgb = np.zeros((H, W, 3), np.float32) + np.array((40, 22, 14), np.float32)
    # Sunset arcs rising from the bottom of the logo band.
    r = np.hypot(xx - W / 2, (yy - 230) * 1.0)
    for i, col in enumerate(STRIPES):
        band = (r > 300 + i * 40) & (r < 340 + i * 40) & (yy < 185)
        rgb[band] = col
    tex = A.panel_texture("tolex", 9)
    m = A.rounded_mask(W, H, (8, 180, W - 16, H - 188), 18)
    from PIL import Image
    img.alpha_composite(A.to_img(rgb))
    img.paste(A.to_img(tex), (0, 0), m)
    c = A.Cairo(W, H); cr = c.ctx
    c.rgba((214, 160, 60, 255)); cr.set_line_width(4); A.rr(cr, 10, 182, W - 20, H - 192, 17); cr.stroke()
    img.alpha_composite(c.image())


def main_logo(img, A):
    W, H = A.W, A.H
    f = A.font("Shrikhand-Regular.ttf", 112)
    for i, col in enumerate(reversed(STRIPES)):
        img.alpha_composite(A.text_layer(W, H, (560 + (4 - i) * 4, 92 + (4 - i) * 4), "ERAs", f, col + (255,), "mm"))
    img.alpha_composite(A.text_layer(W, H, (560, 92), "ERAs", f, (255, 240, 210, 255), "mm"))
    g = A.font("BowlbyOne-Regular.ttf", 56)
    img.alpha_composite(A.text_layer(W, H, (853, 101), "1970s", g, (60, 20, 10, 255), "mm"))
    img.alpha_composite(A.text_layer(W, H, (850, 98), "1970s", g, (255, 200, 80, 255), "mm"))
    s = A.font("Oswald-VF.ttf", 20)
    img.alpha_composite(A.text_layer(W, H, (640, 165), "ECHOSCAPE  ·  DECADE MULTI-FX", s, (255, 220, 170, 255), "mm"))

THEME["pedal_style"] = "cosmic"
