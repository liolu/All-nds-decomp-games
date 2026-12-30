#include "m2c.h"

typedef struct SaveDataHeader {
    u32 magic;
    u32 unk_4_0 : 8;
    u32 checksum : 8;
    u32 unk_4_16 : 16;
} SaveDataHeader;

extern s32 sSaveSelectSlotBlocks[];
s32 SaveSelect_LockBackup(void);
void SaveSelect_UnlockBackup(void);
void *OS_AllocFromHeap(s32, s32, s32);
s32 CARDi_RequestStreamCommand(s32, void *, s32, s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(s32, s32, void *);
void SaveSelect_DecryptSaveData(void *);
u8 SaveSelect_ChecksumSavePayload(void *);
void SaveSelect_RestoreSaveData(void *);

s32 SaveSelect_LoadSlot(s32 slot) {
    SaveDataHeader *buf;
    if (SaveSelect_LockBackup() == 0) {
        return 1;
    }
    if (sSaveSelectSlotBlocks[slot] == -1) {
        SaveSelect_UnlockBackup();
        return 1;
    }
    buf = OS_AllocFromHeap(0, -1, 0x8000);
    if (buf == NULL) {
        return 1;
    }
    if (CARDi_RequestStreamCommand(sSaveSelectSlotBlocks[slot], buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
        if (CARDi_RequestStreamCommand(sSaveSelectSlotBlocks[slot] + 0x18000, buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
            OS_FreeToHeap(0, -1, buf);
            SaveSelect_UnlockBackup();
            return 1;
        }
        SaveSelect_DecryptSaveData(buf);
        if (buf->checksum != SaveSelect_ChecksumSavePayload(buf)) {
            SaveSelect_UnlockBackup();
            OS_FreeToHeap(0, -1, buf);
            return 2;
        }
    } else {
        SaveSelect_DecryptSaveData(buf);
        if (buf->checksum != SaveSelect_ChecksumSavePayload(buf)) {
            if (CARDi_RequestStreamCommand(sSaveSelectSlotBlocks[slot] + 0x18000, buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
                OS_FreeToHeap(0, -1, buf);
                SaveSelect_UnlockBackup();
                return 1;
            }
            SaveSelect_DecryptSaveData(buf);
            if (buf->checksum != SaveSelect_ChecksumSavePayload(buf)) {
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
