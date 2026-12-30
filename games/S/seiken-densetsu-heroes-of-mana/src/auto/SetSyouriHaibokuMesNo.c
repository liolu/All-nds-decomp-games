/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 FS_SeekFile(void *, s32, s32);
extern s32 GetFilePosForSkana(s32, s32 *, s32 *);
extern void OS_Terminate(void);
extern s32 FS_ReadFile(void *, void *, s32);
extern u8 gSkanaFile[];

void SetSyouriHaibokuMesNo(s32 scenarioNo, u32 missionNo, s32 *messageNos) {
    struct {
        s32 hdr[2];
        s32 res;
        s32 prm[3];
        s32 pad;
    } L;
    s32 pos;

    L.prm[0] = 5;
    L.prm[1] = 2;
    L.prm[2] = scenarioNo + 0xA;
    pos      = GetFilePosForSkana(3, L.prm, &L.res);
    if (FS_SeekFile(gSkanaFile, pos, 0) == 0) {
        OS_Terminate();
    }
    if (FS_ReadFile(gSkanaFile, L.hdr, 8) == 0) {
        OS_Terminate();
    }
    if (missionNo >= L.hdr[1]) {
        missionNo = 0;
    }
    if (FS_SeekFile(gSkanaFile, pos + (missionNo * 4) + 8, 0) == 0) {
        OS_Terminate();
    }
    if (FS_ReadFile(gSkanaFile, messageNos, 4) == 0) {
        OS_Terminate();
    }
}
