/* compiler: 2.0/sp1p5  */
/* func_020c0448 from simpsons-game/src/auto/func_020c0448.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);
extern M2C_UNK data_0210b688;
void func_0203e864(void) {
    s32 temp_r1;

    temp_r1                                    = (*(s32 *) ((s8 *) (&data_0210b688) + (8))) - 1;
    (*(s32 *) ((s8 *) (&data_0210b688) + (8))) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    _Z24EnableSpecificInterruptsj(1);
}
