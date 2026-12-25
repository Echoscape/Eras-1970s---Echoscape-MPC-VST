// era.h - ERAs 1970s: the decade's built-in models and presets.
// Model names describe the gear's type and era; no trademarks or artist names are used.
// SPDX-License-Identifier: MIT
#pragma once

static const char* kEraName = "ERAs 1970s";
static constexpr char kEraUid[5] = "EW28";
//                                     In    Pitch  Dist   Delay  Mod    Amp   Cab   Dyn    Rev   Master
static const bool kEraDefaultOn[10] = { true, false, false, false, false, true, true, false, true, true };

using eras::ModelDef;
// Preamp v[]: saturation (0 clean, 1 valve, 2 transformer, 3 tape), low dB, mid dB, mid Hz, high dB, low-pass Hz
static const ModelDef kEraPreamps[8] = {
    { "Clean DI",           0, { 0, 0.0f, 0.0f, 1000.0f, 0.0f, 20000.0f } },
    { "British Console",    2, { 2, 1.5f, 2.0f, 1600.0f, 1.0f, 18000.0f } },
    { "American Console",   2, { 2, 1.0f, 1.0f, 3000.0f, 1.5f, 19000.0f } },
    { "16-Track Tape In",   3, { 3, 1.5f, 0.0f, 1000.0f, -1.0f, 15000.0f } },
    { "Valve Mic Pre",      1, { 1, 2.0f, -1.0f, 600.0f, 1.5f, 16000.0f } },
    { "Funk DI",            2, { 2, 1.0f, 3.0f, 1200.0f, 2.0f, 15000.0f } },
    { "Bass Valve DI",      1, { 1, 4.0f, -2.0f, 500.0f, -3.0f, 8000.0f } },
    { "Disco Desk",         2, { 2, 2.0f, -1.0f, 400.0f, 3.0f, 19000.0f } },
};
static const ModelDef kEraMics[8] = {
    { "No Mic", 0, {} }, { "Dynamic", 1, {} }, { "Ribbon", 2, {} }, { "Condenser", 3, {} },
    { "Room Pair", 4, {} }, { "Telephone", 5, {} }, { "Tape Room", 6, {} }, { "Overhead", 7, {} },
};
static const ModelDef kEraDists[8] = {
    { "Treble Booster", 8, {} }, { "Triangle Fuzz", 4, {} }, { "Germanium Fuzz", 5, {} }, { "Octave Fuzz", 6, {} },
    { "Green Overdrive", 0, {} }, { "Hot Distortion", 2, {} }, { "Cranked Stack", 3, {} }, { "Clean Boost", 12, {} },
};
static const ModelDef kEraAmps[8] = {
    { "Big Watt 100", 9, {} }, { "Plexi 100 Lead", 8, {} }, { "Class A 30", 3, {} }, { "Black Panel Twin", 1, {} },
    { "Brit Crunch 50", 4, {} }, { "Silver Face Clean", 0, {} }, { "Lead Mark I", 12, {} }, { "Bass Valve 300", 7, {} },
};
static const ModelDef kEraCabs[8] = {
    { "4x12 Greenback", 4, {} }, { "4x12 Fane", 5, {} }, { "2x12 Blue Alnico", 1, {} }, { "2x12 Open Back", 2, {} },
    { "4x10 Tweed", 3, {} }, { "8x10 Bass", 7, {} }, { "1x15 Bass", 6, {} }, { "1x12 Open Back", 0, {} },
};
static const ModelDef kEraReverbs[8] = {
    { "Plate '74",     1, { 1.1f, 1.1f, 0.18f, 0.25f, 0.0f, 0.0f } },
    { "Echo Chamber",  5, { 1.3f, 1.0f, 0.45f, 0.15f, 0.5f, 8.0f } },
    { "Spring Tank",   4, { 0.6f, 0.6f, 0.35f, 0.40f, 0.0f, 0.0f } },
    { "Dead Room",     0, { 0.4f, 0.25f, 0.55f, 0.05f, 0.5f, 0.0f } },
    { "Hall",          2, { 1.8f, 1.2f, 0.40f, 0.20f, 0.2f, 15.0f } },
    { "Early Digital", 2, { 1.5f, 1.0f, 0.55f, 0.35f, 0.1f, 5.0f } },
    { "Cathedral",     3, { 2.4f, 1.8f, 0.45f, 0.25f, 0.1f, 25.0f } },
    { "Space Echo Verb", 7, { 1.6f, 1.2f, 0.40f, 0.50f, 0.0f, 20.0f } },
};
static const ModelDef kEraMachines[8] = {
    { "Clean",            0, { 0, 0.0f, 0.0f, 0.0f, 22000.0f, 0.0f } },
    { "24-Track 15 ips",  0, { 3, 0.8f, 1.5f, -0.5f, 17000.0f, 0.08f } },
    { "2-Track 30 ips",   0, { 3, 0.6f, 0.5f, 0.5f, 19000.0f, 0.05f } },
    { "British Console",  0, { 2, 0.8f, 1.0f, 0.5f, 18000.0f, 0.0f } },
    { "Vinyl Cut",        0, { 2, 0.6f, -1.0f, -1.5f, 14000.0f, 0.06f } },
    { "FM Radio",         0, { 2, 1.0f, -4.0f, -2.0f, 15000.0f, 0.0f } },
    { "Valve Console",    0, { 1, 0.8f, 1.0f, -0.5f, 17000.0f, 0.0f } },
    { "8-Track Cart",     0, { 3, 1.2f, 1.0f, -3.0f, 10000.0f, 0.30f } },
};
static const ModelDef kEraDelays[8] = {
    { "Tape Echo", 1, {} }, { "Multi-Head", 3, {} }, { "Analog BBD", 2, {} }, { "Slapback", 10, {} },
    { "Ping Pong", 4, {} }, { "Wobble Echo", 7, {} }, { "Smear", 9, {} }, { "Reverse Tape", 5, {} },
};
static const ModelDef kEraMods[8] = {
    { "Phaser", 2, {} }, { "Vibe", 3, {} }, { "Flanger", 1, {} }, { "Rotary Speaker", 6, {} },
    { "Envelope Filter", 10, {} }, { "Chorus Ensemble", 0, {} }, { "Talk Box", 14, {} }, { "Tremolo", 4, {} },
};
static const ModelDef kEraDyns[8] = {
    { "Pedal Squash",  8, { 3.0f, 0.10f, 0.0f, 0.0f } },
    { "Opto Leveler",  3, { 8.0f, 0.10f, 1.0f, 1.0f } },
    { "FET Limiter",   4, { 2.0f, 0.15f, 0.0f, 0.0f } },
    { "VCA Bus",       6, { 4.0f, 0.0f, 0.0f, 1.0f } },
    { "Noise Gate",    0, { 0, 0, 0, 0 } },
    { "Volume Swell",  1, { 0, 0, 0, 0 } },
    { "Comp + Gate",   2, { 6.0f, 0.0f, 0.0f, 0.0f } },
    { "Brick Limiter", 7, { 0, 0, 0, 0 } },
};

// Presets: GTR guitar, BAS bass, DRM drums, VOX vocals, BUS mix bus, MST mastering.
template <class Prog>
inline void addEraPrograms(Prog& prog)
{
    prog("GTR Prism Lead", { {kVolume, -7.4f}, {kDistOn, 1}, {kDistModel, 1}, {kDrive, 70}, {kDistTone, 15}, {kAmpModel, 0}, {kAmpGain, 45},
                             {kCabModel, 1}, {kDelayOn, 1}, {kDlyModel, 1}, {kDlyTime, 440}, {kFeedback, 35}, {kDlyMix, 25},
                             {kRevModel, 7}, {kRevMix, 22}, {kDecay, 55} });
    prog("GTR Sunburst Crunch", { {kVolume, -2.9f}, {kAmpModel, 1}, {kAmpGain, 60}, {kMiddle, 2}, {kCabModel, 0}, {kDelayOn, 1}, {kDlyModel, 0},
                                  {kDlyTime, 280}, {kFeedback, 20}, {kDlyMix, 18}, {kRevModel, 0}, {kRevMix, 14} });
    prog("GTR Treble Boost Orchestra", { {kVolume, -8.8f}, {kDistOn, 1}, {kDistModel, 0}, {kDrive, 80}, {kAmpModel, 2}, {kAmpGain, 70}, {kCabModel, 2},
                                         {kDelayOn, 1}, {kDlyModel, 4}, {kDlyTime, 800}, {kFeedback, 45}, {kDlyMix, 30} });
    prog("GTR Funk Envelope", { {kVolume, -3.3f}, {kModOn, 1}, {kModModel, 4}, {kDepth, 45}, {kTweak, 70}, {kModMix, 100}, {kAmpModel, 5}, {kAmpGain, 30},
                                {kCabModel, 7}, {kDynOn, 1}, {kDynModel, 0}, {kThreshold, -26}, {kRevModel, 3}, {kRevMix, 10} });
    prog("GTR Doom Riff", { {kVolume, -3.8f}, {kDistOn, 1}, {kDistModel, 0}, {kDrive, 70}, {kAmpModel, 4}, {kAmpGain, 75}, {kBass, 3}, {kCabModel, 0},
                            {kRevModel, 3}, {kRevMix, 10}, {kPitchOn, 1}, {kPitchMode, 3}, {kSemis, -3} });
    prog("GTR Phase Rhythm", { {kVolume, -2.6f}, {kModOn, 1}, {kModModel, 0}, {kRate, 0.5f}, {kDepth, 60}, {kTweak, 30}, {kModMix, 100}, {kAmpModel, 3},
                               {kAmpGain, 45}, {kCabModel, 2}, {kRevModel, 0}, {kRevMix, 15} });
    prog("BAS Disco Pick", { {kVolume, -1.3f}, {kPreamp, 5}, {kAmpOn, 0}, {kCabOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -22}, {kRatio, 4},
                             {kRevOn, 0}, {kMachine, 1}, {kMHigh, 1.5f} });
    prog("BAS Stack Rumble", { {kVolume, 0.8f}, {kAmpModel, 7}, {kAmpGain, 55}, {kBass, 4}, {kCabModel, 5}, {kRevOn, 0}, {kMachine, 1} });
    prog("BAS Envelope Funk", { {kVolume, -5.9f}, {kPreamp, 5}, {kModOn, 1}, {kModModel, 4}, {kDepth, 40}, {kTweak, 75}, {kModMix, 80}, {kAmpOn, 0},
                                {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 0}, {kThreshold, -20} });
    prog("BAS Fuzz Prog", { {kVolume, -1.9f}, {kDistOn, 1}, {kDistModel, 1}, {kDrive, 60}, {kDistMix, 60}, {kAmpModel, 7}, {kCabModel, 5}, {kRevOn, 0} });
    prog("BAS Flatwound Soul", { {kVolume, 2.7f}, {kPreamp, 6}, {kWarmth, 40}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 6}, {kMHighCut, 8000} });
    prog("DRM Dead Kit", { {kVolume, -3.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 2}, {kDynOn, 1}, {kDynModel, 3}, {kThreshold, -22}, {kRatio, 4},
                           {kRevModel, 3}, {kRevMix, 8}, {kMachine, 1}, {kMDrive, 35} });
    prog("DRM Arena Toms", { {kVolume, -3.9f}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 4}, {kDecay, 55}, {kRevMix, 30}, {kDynOn, 1}, {kDynModel, 2},
                             {kThreshold, -18}, {kMachine, 3} });
    prog("DRM Phased Kit", { {kAmpOn, 0}, {kCabOn, 0}, {kModOn, 1}, {kModModel, 2}, {kRate, 0.2f}, {kDepth, 70}, {kTweak, 60},
                             {kModMix, 60}, {kRevModel, 0}, {kRevMix, 15}, {kMachine, 1} });
    prog("DRM Disco Floor", { {kVolume, -4.6f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 7}, {kDynOn, 1}, {kDynModel, 3}, {kThreshold, -20}, {kAttack, 15},
                              {kRevModel, 0}, {kRevMix, 18}, {kMachine, 3} });
    prog("DRM Big Room", { {kVolume, -4.7f}, {kAmpOn, 0}, {kCabOn, 0}, {kMic, 4}, {kRevModel, 1}, {kDecay, 55}, {kRevMix, 25}, {kMachine, 1}, {kMDrive, 40} });
    prog("VOX Operatic Stack", { {kVolume, -3.5f}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 6}, {kFine, 12}, {kPitchMix, 55},
                                 {kRevModel, 0}, {kDecay, 50}, {kRevMix, 25}, {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -20} });
    prog("VOX Soul Plate", { {kVolume, -5.5f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 4}, {kDynOn, 1}, {kDynModel, 2}, {kThreshold, -18}, {kRevModel, 0},
                             {kDecay, 45}, {kRevMix, 25}, {kMachine, 1} });
    prog("VOX Talk Box Lead", { {kVolume, -8.0f}, {kAmpOn, 1}, {kAmpModel, 4}, {kAmpGain, 50}, {kCabOn, 1}, {kModOn, 1}, {kModModel, 6}, {kDepth, 50},
                                {kTweak, 60}, {kModMix, 100}, {kRevModel, 3}, {kRevMix, 10} });
    prog("VOX Echo Chamber", { {kVolume, -2.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kDelayOn, 1}, {kDlyModel, 1}, {kDlyTime, 300}, {kFeedback, 30}, {kDlyMix, 20},
                               {kRevModel, 1}, {kRevMix, 22} });
    prog("VOX Rock Shout", { {kVolume, -4.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 1}, {kInGain, 8}, {kWarmth, 60}, {kDynOn, 1}, {kDynModel, 2},
                             {kThreshold, -26}, {kRatio, 8}, {kRevModel, 0}, {kRevMix, 15} });
    prog("BUS 24-Track Glue", { {kVolume, -2.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 3}, {kDynPos, 1},
                                {kThreshold, -14}, {kRatio, 2}, {kMachine, 1}, {kMDrive, 30} });
    prog("BUS Console Warmth", { {kVolume, -1.3f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 3}, {kMDrive, 35}, {kMLow, 1}, {kMHigh, 1} });
    prog("BUS Phase Sweep", { {kVolume, -0.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kModOn, 1}, {kModModel, 0}, {kRate, 0.1f}, {kDepth, 50},
                              {kModMix, 40}, {kMachine, 1} });
    prog("BUS Disco Pump", { {kVolume, -4.6f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 3}, {kDynPos, 1},
                             {kThreshold, -20}, {kRatio, 4}, {kAttack, 20}, {kRelease, 120}, {kMachine, 3}, {kMLow, 2}, {kMHigh, 2} });
    prog("BUS 8-Track Car", { {kVolume, -0.9f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 7}, {kMDrive, 35} });
    prog("MST 1977 Tape Master", { {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 3}, {kDynPos, 1},
                                   {kThreshold, -12}, {kRatio, 2}, {kMachine, 2}, {kMDrive, 25}, {kMLowCut, 25} });
    prog("MST Vinyl LP", { {kVolume, 3.8f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 4}, {kMDrive, 20}, {kMLowCut, 30} });
    prog("MST FM Broadcast", { {kVolume, 0.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 7}, {kDynPos, 1},
                               {kThreshold, -10}, {kMachine, 5}, {kMDrive, 35} });
    prog("MST Console Glue", { {kVolume, -0.4f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kDynPos, 1},
                               {kThreshold, -10}, {kRatio, 2}, {kMachine, 3}, {kMDrive, 20} });
    prog("MST Clean Loud", { {kVolume, -1.1f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 7}, {kDynPos, 1},
                             {kThreshold, -8}, {kMachine, 0} });
}
