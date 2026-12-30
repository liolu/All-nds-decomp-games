/* compiler: 1.2/sp2p3  */
/* func_020048d4 from atama-de-do-kotencotenco/src/donor/func_020048d4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020bdcfc();
extern M2C_UNK data_020e6a0c;
extern s32 data_021f9604;
extern s32 data_021f9608;
void func_020c068c(void) {
    s32 temp_r0;

    temp_r0       = func_020bdcfc();
    data_021f9608 = temp_r0;
    data_021f9604 = *((u16 *) ((s8 *) &data_020e6a0c + ((temp_r0 >> 4) * 2))) << 0xC;
}
