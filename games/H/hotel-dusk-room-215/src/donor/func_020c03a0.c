/* compiler: 1.2/sp2p3  */
/* func_020048d4 from atama-de-do-kotencotenco/src/donor/func_020048d4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020bda10();
extern M2C_UNK data_020e6830;
extern s32 data_021f9584;
extern s32 data_021f9588;
void func_020c03a0(void) {
    s32 temp_r0;

    temp_r0       = func_020bda10();
    data_021f9588 = temp_r0;
    data_021f9584 = *((u16 *) ((s8 *) &data_020e6830 + ((temp_r0 >> 4) * 2))) << 0xC;
}
