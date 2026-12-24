/* compiler: 2.0/sp1p5  */
/* func_020ca8e4 from pokemon-version-argent-soulsilver/src/auto/func_020ca8e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef struct {
    u8 pad0[4];
    u16 f4;
    u8 pad1[2];
    u8 f8;
    u8 f9;
} Info;
extern Info *func_020618d4(s32);
extern s32 func_0206294c(s32, s32, s32, s32, Info *, s32);
s32 func_02062830(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Info *info = func_020618d4(e);
    if (info == 0) {
        return 0;
    }
    if (d < 0) {
        d = info->f8;
    }
    if (c < 0) {
        c = info->f4;
    }
    if (b < 0) {
        b = info->f9;
    }
    return func_0206294c(a, b, c, d, info, e);
}
