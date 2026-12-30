/* compiler: 1.2/sp2p3  */
/* Sound_LoadSoundSet from atama-de-do-kotencotenco/src/donor/Sound_LoadSoundSet.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void GX_SetBankForOBJExtPltt(M2C_UNK);
extern void MI_WaitDma(M2C_UNK);
extern s32 GXi_DmaId;
extern s32 data_0203a3a4;
extern s32 data_0203a3a8;
void GX_EndLoadOBJExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForOBJExtPltt(data_0203a3a8);
    data_0203a3a8 = 0;
    data_0203a3a4 = 0;
}
