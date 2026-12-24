/* compiler: 2.0/sp1p5  */
/* NNS_G3dGetCurrentMtx from blue-dragon-awakened-shadow/src/auto/NNS_G3dGetCurrentMtx.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020016cc(M2C_UNK *, s32);
extern s32 func_020039e8(M2C_UNK *);
extern s32 func_02003a18(s32);
extern M2C_UNK func_0206dc64();
void func_0206de7c(s32 arg0, s32 arg1) {
    u8 sp0[64];

    func_0206dc64();
    (*(s32 *) ((s8 *) ((void *) 0x04000440) + (0)))    = 0;
    (*(s32 *) ((s8 *) ((void *) 0x04000440) + (4)))    = 0;
    (*(s32 *) ((s8 *) ((void *) 0x04000440) + (0x14))) = 0;
    if (arg0 != 0) {
        do {

        } while (func_020039e8(sp0) != 0);
        func_020016cc(sp0, arg0);
    }
    if (arg1 != 0) {
        do {

        } while (func_02003a18(arg1) != 0);
    }
    (*(s32 *) ((s8 *) ((void *) 0x04000448) + (0)))  = 1;
    (*(s32 *) ((s8 *) ((void *) 0x04000448) + (-8))) = 2;
}
