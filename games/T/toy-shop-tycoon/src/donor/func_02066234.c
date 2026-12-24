/* compiler: 1.2/sp2p3  */
/* func_02022bec from blue-dragon-plus/src/auto/func_02022bec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern u16 data_02081574;
extern M2C_UNK data_0208b2b0;
void func_02066234(void) {
    s32 temp_r3;
    s32 var_r0;

    if ((s32) (*(volatile s32 *) ((s8 *) (&data_0208b2b0) + (0xC))) <= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r3                                               = (*(volatile s32 *) ((s8 *) (&data_0208b2b0) + (0xC))) - 1;
    (*(volatile s32 *) ((s8 *) (&data_0208b2b0) + (0xC))) = temp_r3;
    if ((s32) data_02081574 > temp_r3) {
        data_02081574 = 0xFFFE;
    }
}
