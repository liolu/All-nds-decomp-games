/* compiler: 1.2/sp2p3  */
/* func_02003a84 from atama-de-do-kotencotenco/src/donor/func_02003a84.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void GX_SetBankForBGExtPltt(M2C_UNK);
extern void MI_WaitDma(M2C_UNK);
extern s32 GXi_DmaId;
extern s32 data_0203a3ac;
extern s32 data_0203a3b0;
extern s32 data_0203a3b4;
void GX_EndLoadBGExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForBGExtPltt(data_0203a3b4);
    data_0203a3b4 = 0;
    data_0203a3b0 = 0;
    data_0203a3ac = 0;
}
