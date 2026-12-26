/* compiler: 1.2/sp2p3  */
/* func_0200491c from atama-de-do-kotencotenco/src/donor/func_0200491c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void GX_SetBankForTex(M2C_UNK);
extern void MI_WaitDma(M2C_UNK);
extern s32 GXi_DmaId;
extern s32 data_0203a3b8;
extern s32 data_0203a3c4;
extern s32 data_0203a3c8;
extern s32 data_0203a3cc;
void GX_EndLoadTex(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForTex(data_0203a3c4);
    data_0203a3cc = 0;
    data_0203a3c8 = 0;
    data_0203a3b8 = 0;
    data_0203a3c4 = 0;
}
