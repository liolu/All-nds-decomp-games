/* compiler: 2.0/sp1p5  */
/* func_020c03fc from simpsons-game/src/auto/func_020c03fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003a48(M2C_UNK);
extern M2C_UNK data_0210b688;
extern s32 data_0210b6b8;
void func_0203e818(void) {
    s32 temp_r4;

    if ((*(s32 *) ((s8 *) (&data_0210b688) + (8))) == 0) {
        temp_r4 = *(s32 *) 0x04000210;
        func_02003a48(1);
        data_0210b6b8 = temp_r4;
    }
    (*(s32 *) ((s8 *) (&data_0210b688) + (8))) = (s32) ((*(s32 *) ((s8 *) (&data_0210b688) + (8))) + 1);
}
