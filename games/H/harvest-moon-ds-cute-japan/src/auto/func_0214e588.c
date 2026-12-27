
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
extern const u8 data_021893b4[724];
extern const u8 data_021893b4[724];

/* func_0207b024 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_util.c (license: none), reused by
 * tools/donor_match.py */
u16 func_0214e588(s32 decibel) {
    u8 volume;
    s32 shift;

    if (decibel < -723) {
        decibel = -723;
    } else if (decibel > 0) {
        decibel = 0;
    }
    volume = data_021893b4[decibel + 723];

    if (decibel < -240) {
        shift = 3;
    } else if (decibel < -120) {
        shift = 2;
    } else if (decibel < -60) {
        shift = 1;
    } else {
        shift = 0;
    }
    return (u16) (volume | (shift << 8));
}
