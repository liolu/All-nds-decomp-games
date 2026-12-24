/* compiler: 2.0/sp1p5  */
/* func_020bcb00 from simpsons-game/src/auto/func_020bcb00.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02038c90(M2C_UNK, M2C_UNK);
void func_0203ab54(s32 arg0, s32 arg1) {
    s32 temp_r0;

    (*(s8 *) ((s8 *) (arg0) + (0x98))) = (s8) arg1;
    temp_r0                            = (*(s32 *) ((s8 *) (arg0) + (4)));
    if (temp_r0 == 0) {
        return;
    }
    func_02038c90(temp_r0, arg1);
}
