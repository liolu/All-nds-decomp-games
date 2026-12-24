/* compiler: 2.0/sp1p5  */
/* func_020bab60 from simpsons-game/src/auto/func_020bab60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02035cb8(s32);
extern s32 func_02035cc8(s32, M2C_UNK);
s32 func_02038dcc(void *arg0, M2C_UNK arg1) {
    if ((func_02035cb8((*(s32 *) ((s8 *) (arg0) + (4)))) > 0) &&
        ((u32) (u8) (s8) ((*(s8 *) ((s8 *) (arg0) + (1))) - 2) <= 1U)) {
        return func_02035cc8((*(s32 *) ((s8 *) (arg0) + (4))), arg1);
    }
    return -0x80;
}
