/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b52f4 from dragon-ball-origins/src/donor/func_020b52f4.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef int s32;
typedef short s16;
extern s32 func_02009358(s32 denom);
extern const s16 data_02091014[129];
u16 func_020096d0(s32 x) {
    if (x >= 0) {
        if (x > 0x1000) {
            x = func_02009358(x);
            return (u16) (0x4000 - data_02091014[x >> 5]);
        } else if (x < 0x1000) {
            return (u16) data_02091014[x >> 5];
        } else {
            return 0x2000;
        }
    } else {
        if (x < -0x1000) {
            x = func_02009358(-x);
            return (u16) (data_02091014[x >> 5] - 0x4000);
        } else if (x > -0x1000) {
            x = -x;
            return (u16) -data_02091014[x >> 5];
        } else {
            return 0xe000;
        }
    }
}
