/* compiler: 1.2/sp2p3  */
/* func_020048d4 from atama-de-do-kotencotenco/src/donor/func_020048d4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 GX_ResetBankForTexPltt();
extern M2C_UNK sTexPlttStartAddrTable;
extern s32 data_0203a3bc;
extern s32 data_0203a3c0;
void GX_BeginLoadTexPltt(void) {
    s32 temp_r0;

    temp_r0       = GX_ResetBankForTexPltt();
    data_0203a3c0 = temp_r0;
    data_0203a3bc = *((u16 *) ((s8 *) &sTexPlttStartAddrTable + ((temp_r0 >> 4) * 2))) << 0xC;
}
