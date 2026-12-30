/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Sound_GetCurrentBgm from atama-de-do-kotencotenco/src/donor/Sound_GetCurrentBgm.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 GX_ResetBankForBGExtPltt();
extern void GX_BeginLoadBGExtPltt();
extern s32 data_0203a3b4;
extern u32 data_0203a3b0;
extern u32 data_0203a3ac;
#pragma thumb off
void GX_BeginLoadBGExtPltt() {
    data_0203a3b4 = (s32) GX_ResetBankForBGExtPltt();
    switch (data_0203a3b4) {
        case 0:
            break;
        case 0x10:
            data_0203a3b0 = 0x06880000;
            data_0203a3ac = 0x0;
            break;
        case 0x40:
            data_0203a3b0 = 0x06894000;
            data_0203a3ac = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_0203a3b0 = 0x06890000;
            data_0203a3ac = 0x0;
            break;
    }
}
