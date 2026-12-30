#include "m2c.h"

typedef struct {
    u32 w0;
    u32 p : 8;
    u32 sum : 8;
    u32 q : 16;
} Hd;

extern s32 data_ov114_020e60ec[];
s32 SaveSelect_LockBackup(void);
void SaveSelect_UnlockBackup(void);
void *OS_AllocFromHeap(s32, s32, s32);
s32 CARDi_RequestStreamCommand(s32, void *, s32, s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(s32, s32, void *);
void SaveSelect_DecryptSaveData(void *);
u8 SaveSelect_ChecksumSavePayload(void *);
void SaveSelect_RestoreSaveData(void *);

s32 SaveSelect_LoadSlot(s32 a) {
    Hd *buf;
    if (SaveSelect_LockBackup() == 0) {
        return 1;
    }
    if (data_ov114_020e60ec[a] == -1) {
        SaveSelect_UnlockBackup();
        return 1;
    }
    buf = OS_AllocFromHeap(0, -1, 0x8000);
    if (buf == NULL) {
        return 1;
    }
    if (CARDi_RequestStreamCommand(data_ov114_020e60ec[a], buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
        if (CARDi_RequestStreamCommand(data_ov114_020e60ec[a] + 0x18000, buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
            OS_FreeToHeap(0, -1, buf);
            SaveSelect_UnlockBackup();
            return 1;
        }
        SaveSelect_DecryptSaveData(buf);
        if (buf->sum != SaveSelect_ChecksumSavePayload(buf)) {
            SaveSelect_UnlockBackup();
            OS_FreeToHeap(0, -1, buf);
            return 2;
        }
    } else {
        SaveSelect_DecryptSaveData(buf);
        if (buf->sum != SaveSelect_ChecksumSavePayload(buf)) {
            if (CARDi_RequestStreamCommand(data_ov114_020e60ec[a] + 0x18000, buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
                OS_FreeToHeap(0, -1, buf);
                SaveSelect_UnlockBackup();
                return 1;
            }
            SaveSelect_DecryptSaveData(buf);
            if (buf->sum != SaveSelect_ChecksumSavePayload(buf)) {
                SaveSelect_UnlockBackup();
                OS_FreeToHeap(0, -1, buf);
                return 2;
            }
        }
    }
    SaveSelect_UnlockBackup();
    SaveSelect_RestoreSaveData(buf);
    OS_FreeToHeap(0, -1, buf);
    return 0;
}
