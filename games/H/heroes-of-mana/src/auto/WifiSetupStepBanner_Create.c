/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern void WifiSetupSound_Play(int);
extern void WifiSetupStepBanner_Load(int);
extern void WifiSetupOamBlock_SetPriority(int, int, int);
extern void WifiSetupOamBlock_SetPosition(int, int, int, unsigned short);
extern void WifiSetupOam_SetModePalette(int, int, int, unsigned char);
extern int WifiSetupOamTemplate_AllocBlock(int, unsigned char, int);
extern int *WifiSetupHeap_Alloc(int, int);
extern int WifiSetupTask_Create(int, void *, int, int);
extern unsigned char sStepBannerBlockIdsA[];
extern unsigned char sStepBannerBlockIdsB[];
extern int *sStepBanner;
extern unsigned char WifiSetupStepBanner_SlideInPiece4;

void WifiSetupStepBanner_Create(int a) {
    int i;
    unsigned char *p9;
    unsigned char *p8;
    int zero;
    sStepBanner = WifiSetupHeap_Alloc(0x1C, 4);
    p9          = sStepBannerBlockIdsA + a * 5;
    p8          = sStepBannerBlockIdsB + a * 5;
    zero        = 0;
    for (i = 0; i < 5; i++) {
        sStepBanner[i] = WifiSetupOamTemplate_AllocBlock(1, *p9, 1);
        WifiSetupOamBlock_SetPriority(sStepBanner[i], -1, 0);
        WifiSetupOamBlock_SetPosition(sStepBanner[i], -1, -0x2A, sStepBannerPosTable[i].y);
        WifiSetupOam_SetModePalette(sStepBanner[i], -1, zero, *p8);
        p9++;
        p8++;
    }
    sStepBanner[5] = WifiSetupTask_Create(0, &WifiSetupStepBanner_SlideInPiece4, 0, 0x78);
    WifiSetupStepBanner_Load(a);
    WifiSetupSound_Play(0xD);
}
