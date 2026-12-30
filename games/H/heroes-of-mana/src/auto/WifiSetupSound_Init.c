/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK NNS_SndInit();                            /* extern */
M2C_UNK NNS_SndHandleInit(void *);                      /* extern */
M2C_UNK NNS_SndArcInitOnMemory(void *, s32);                 /* extern */
M2C_UNK NNS_SndArcPlayerSetup(M2C_UNK);                     /* extern */
s32 WifiSetupFile_Load(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
void *WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);        /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020de2fc;
extern void *data_ov123_020e46d4;
extern M2C_UNK WifiSetupSound_MainTask;

void WifiSetupSound_Init(void) {
    M2C_UNK sp0;

    data_ov123_020e46d4                         = WifiSetupHeap_AllocZeroed(0x9C, 4);
    M2C_FIELD(data_ov123_020e46d4, s32 *, 0x94) = WifiSetupFile_Load(&data_ov123_020de2fc, &sp0, 0x20);
    NNS_SndInit();
    NNS_SndArcInitOnMemory(data_ov123_020e46d4, M2C_FIELD(data_ov123_020e46d4, s32 *, 0x94));
    NNS_SndArcPlayerSetup(0);
    NNS_SndHandleInit(data_ov123_020e46d4 + 0x90);
    M2C_FIELD(data_ov123_020e46d4, s32 *, 0x98) = WifiSetupTask_Create(0, &WifiSetupSound_MainTask, 0, 0xC8);
}
