#include "m2c.h"

typedef struct SaveHeaderCopy {
    s32 magic;
    s32 unk_4[3];
} SaveHeaderCopy;

extern SaveHeaderCopy sOptionSaveHeaders[];
extern s32 sOptionSaveSlotBlocks[];

void *OS_AllocFromHeap(u32 slotOffset, s32 b, s32 c);
void Option_BuildSaveBlock(void *p, s32 slotOffset);
s32 Option_LockBackup(void);
s32 CARDi_RequestStreamCommand(s32 slotOffset, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
void OS_FreeToHeap(u32 slotOffset, s32 b, void *p);
void Option_UnlockBackup(void);
s32 CARD_WaitBackupAsync(void);
void VBlankIntrWaitInGame(void);
void Option_CallSaveWaitCallback(void);
s32 CARD_GetResultCode(void);

s32 Option_WriteSaveSlot(s32 slotNo) {
    s32 header[4];
    s32 probe[2];
    u32 *block;
    u32 offset;
    s32 slotOffset;

    block = (u32 *) OS_AllocFromHeap(0, -1, 0x8000);
    if (block == 0) {
        return 0;
    }
    Option_BuildSaveBlock(block, slotNo);
    if (Option_LockBackup() == 0) {
        return 0;
    }
    if (sOptionSaveHeaders[slotNo].magic == 0) {
        for (offset = 0; offset < 0x18000; offset += 0x8000) {
            if (CARDi_RequestStreamCommand(offset, (s32) header, 0x10, 0, 0, 0, 6, 1, 0) == 1 && header[0] != 0x204D6F48) {
                if (CARDi_RequestStreamCommand(offset, (s32) probe, 1, 0, 0, 0, 6, 1, 0) != 1) {
                    OS_FreeToHeap(0, -1, block);
                    Option_UnlockBackup();
                    return 0;
                }
                CARDi_RequestStreamCommand((s32) block, offset, 0x8000, 0, 0, 1, 7, 10, 2);
                if (CARD_WaitBackupAsync() == 0) {
                    do {
                        VBlankIntrWaitInGame();
                        Option_CallSaveWaitCallback();
                    } while (CARD_WaitBackupAsync() == 0);
                }
                if (CARD_GetResultCode() != 0) {
                    OS_FreeToHeap(0, -1, block);
                    Option_UnlockBackup();
                    return 0;
                }
                block[2] |= 0x1000000;
                CARDi_RequestStreamCommand((s32) block, offset + 0x18000, 0x8000, 0, 0, 1, 7, 10, 2);
                if (CARD_WaitBackupAsync() == 0) {
                    do {
                        VBlankIntrWaitInGame();
                        Option_CallSaveWaitCallback();
                    } while (CARD_WaitBackupAsync() == 0);
                }
                if (CARD_GetResultCode() != 0) {
                    OS_FreeToHeap(0, -1, block);
                    Option_UnlockBackup();
                    return 0;
                }
                break;
            }
        }
    } else {
        slotOffset = sOptionSaveSlotBlocks[slotNo];
        if (slotOffset != -1) {
            if (CARDi_RequestStreamCommand(slotOffset, (s32) probe, 1, 0, 0, 0, 6, 1, 0) != 1) {
                OS_FreeToHeap(0, -1, block);
                Option_UnlockBackup();
                return 0;
            }
            CARDi_RequestStreamCommand((s32) block, sOptionSaveSlotBlocks[slotNo], 0x8000, 0, 0, 1, 7, 10, 2);
            if (CARD_WaitBackupAsync() == 0) {
                do {
                    VBlankIntrWaitInGame();
                    Option_CallSaveWaitCallback();
                } while (CARD_WaitBackupAsync() == 0);
            }
            if (CARD_GetResultCode() != 0) {
                OS_FreeToHeap(0, -1, block);
                Option_UnlockBackup();
                return 0;
            }
            block[2] |= 0x1000000;
            CARDi_RequestStreamCommand((s32) block, sOptionSaveSlotBlocks[slotNo] + 0x18000, 0x8000, 0, 0, 1, 7, 10, 2);
            if (CARD_WaitBackupAsync() == 0) {
                do {
                    VBlankIntrWaitInGame();
                    Option_CallSaveWaitCallback();
                } while (CARD_WaitBackupAsync() == 0);
            }
            if (CARD_GetResultCode() != 0) {
                OS_FreeToHeap(0, -1, block);
                Option_UnlockBackup();
                return 0;
            }
        }
    }
    OS_FreeToHeap(0, -1, block);
    Option_UnlockBackup();
    return 1;
}
