/* compiler: 1.2/sp2p3  */
/* func_02003a14 from atama-de-do-kotencotenco/src/donor/func_02003a14.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 GX_ResetBankForOBJExtPltt();
extern s32 data_0203a3a4;
extern s32 data_0203a3a8;
void GX_BeginLoadOBJExtPltt(void) {
    s32 temp_r0;

    temp_r0       = GX_ResetBankForOBJExtPltt();
    data_0203a3a8 = temp_r0;
    switch (temp_r0) {
        case 0x0:
            return;
        case 0x40:
            data_0203a3a4 = 0x06894000;
            return;
        case 0x20:
            data_0203a3a4 = 0x06890000;
            return;
    }
}
