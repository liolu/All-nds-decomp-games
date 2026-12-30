/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 NNS_SndInit();
s32 NNS_SndHandleInit(void *);
s32 NNS_SndArcInitOnMemory(void *, s32);
s32 NNS_SndArcPlayerSetup(s32);
s32 WifiSetupFile_Load(s32 *, s32 *, s32);
void *WifiSetupHeap_AllocZeroed(s32, s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern M2C_UNK kSoundArchivePath;
extern St_ov123_020e46d4 *sSound;
extern s32 WifiSetupSound_MainTask;

void WifiSetupSound_Init(void) {
    s32 fileSize;

    sSound               = WifiSetupHeap_AllocZeroed(0x9C, 4);
    sSound->soundArcData = WifiSetupFile_Load(&kSoundArchivePath, &fileSize, 0x20);
    NNS_SndInit();
    NNS_SndArcInitOnMemory(((u8 *) sSound), sSound->soundArcData);
    NNS_SndArcPlayerSetup(0);
    NNS_SndHandleInit(((u8 *) sSound) + 0x90);
    sSound->task = WifiSetupTask_Create(0, &WifiSetupSound_MainTask, 0, 0xC8);
}
