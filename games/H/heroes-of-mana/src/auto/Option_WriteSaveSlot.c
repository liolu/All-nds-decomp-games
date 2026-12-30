#include "m2c.h"

typedef struct {
    s32 first;
    s32 pad[3];
} Row;

extern Row data_ov115_020e9a04[];
extern s32 data_ov115_020e99e4[];

void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void Option_BuildSaveBlock(void *p, s32 a);
s32 Option_LockBackup(void);
s32 CARDi_RequestStreamCommand(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
void OS_FreeToHeap(u32 a, s32 b, void *p);
void Option_UnlockBackup(void);
s32 CARD_WaitBackupAsync(void);
void VBlankIntrWaitInGame(void);
void Option_CallSaveWaitCallback(void);
s32 CARD_GetResultCode(void);

s32 Option_WriteSaveSlot(s32 arg0) {
    s32 b1[4];
    s32 b2[2];
    u32 *heap;
    u32 off;
    s32 a;

    heap = (u32 *) OS_AllocFromHeap(0, -1, 0x8000);
    if (heap == 0) {
        return 0;
    }
    Option_BuildSaveBlock(heap, arg0);
    if (Option_LockBackup() == 0) {
        return 0;
    }
    if (data_ov115_020e9a04[arg0].first == 0) {
        for (off = 0; off < 0x18000; off += 0x8000) {
            if (CARDi_RequestStreamCommand(off, (s32) b1, 0x10, 0, 0, 0, 6, 1, 0) == 1 && b1[0] != 0x204D6F48) {
                if (CARDi_RequestStreamCommand(off, (s32) b2, 1, 0, 0, 0, 6, 1, 0) != 1) {
                    OS_FreeToHeap(0, -1, heap);
                    Option_UnlockBackup();
                    return 0;
                }
                CARDi_RequestStreamCommand((s32) heap, off, 0x8000, 0, 0, 1, 7, 10, 2);
                if (CARD_WaitBackupAsync() == 0) {
                    do {
                        VBlankIntrWaitInGame();
                        Option_CallSaveWaitCallback();
                    } while (CARD_WaitBackupAsync() == 0);
                }
                if (CARD_GetResultCode() != 0) {
                    OS_FreeToHeap(0, -1, heap);
                    Option_UnlockBackup();
                    return 0;
                }
                heap[2] |= 0x1000000;
                CARDi_RequestStreamCommand((s32) heap, off + 0x18000, 0x8000, 0, 0, 1, 7, 10, 2);
                if (CARD_WaitBackupAsync() == 0) {
                    do {
                        VBlankIntrWaitInGame();
                        Option_CallSaveWaitCallback();
                    } while (CARD_WaitBackupAsync() == 0);
                }
                if (CARD_GetResultCode() != 0) {
                    OS_FreeToHeap(0, -1, heap);
                    Option_UnlockBackup();
                    return 0;
                }
                break;
            }
        }
    } else {
        a = data_ov115_020e99e4[arg0];
        if (a != -1) {
            if (CARDi_RequestStreamCommand(a, (s32) b2, 1, 0, 0, 0, 6, 1, 0) != 1) {
                OS_FreeToHeap(0, -1, heap);
                Option_UnlockBackup();
                return 0;
            }
            CARDi_RequestStreamCommand((s32) heap, data_ov115_020e99e4[arg0], 0x8000, 0, 0, 1, 7, 10, 2);
            if (CARD_WaitBackupAsync() == 0) {
                do {
                    VBlankIntrWaitInGame();
                    Option_CallSaveWaitCallback();
                } while (CARD_WaitBackupAsync() == 0);
            }
            if (CARD_GetResultCode() != 0) {
                OS_FreeToHeap(0, -1, heap);
                Option_UnlockBackup();
                return 0;
            }
            heap[2] |= 0x1000000;
            CARDi_RequestStreamCommand((s32) heap, data_ov115_020e99e4[arg0] + 0x18000, 0x8000, 0, 0, 1, 7, 10, 2);
            if (CARD_WaitBackupAsync() == 0) {
                do {
                    VBlankIntrWaitInGame();
                    Option_CallSaveWaitCallback();
                } while (CARD_WaitBackupAsync() == 0);
            }
            if (CARD_GetResultCode() != 0) {
                OS_FreeToHeap(0, -1, heap);
                Option_UnlockBackup();
                return 0;
            }
        }
    }
    OS_FreeToHeap(0, -1, heap);
    Option_UnlockBackup();
    return 1;
}
