#include "m2c.h"

typedef struct {
    s32 magic;
    s32 unk_4[3];
} SaveSlotHeader;
typedef struct {
    s32 magic;
    s32 unk_4;
    u32 flags;
} SaveImageHead;

extern SaveSlotHeader sWifiSaveHeaders[];
extern s32 sWifiSaveSlotBlocks[];
extern SaveImageHead *OS_AllocFromHeap(u32, s32, s32);
extern void Wifi_BuildSaveImage(void *, s32);
extern s32 Wifi_InitBackup(void);
extern void OS_FreeToHeap(u32, s32, void *);
extern void Wifi_UnlockBackup(void);
extern s32 CARD_WaitBackupAsync(void);
extern void VBlankIntrWaitInGame(void);
extern void Wifi_CallSaveWaitCallback(void);
extern s32 CARD_GetResultCode(void);
extern s32 CARDi_RequestStreamCommand(s32, void *, s32, s32, s32, s32, s32, s32, s32);

s32 Wifi_WriteSaveSlot(s32 slotNo) {
    SaveImageHead *image;
    u32 offset;
    s32 *magic;
    struct {
        s32 header[2];
        s32 magic;
        s32 pad[3];
    } probe;
    image = OS_AllocFromHeap(0, -1, 0x8000);
    if (image == 0) {
        return 0;
    }
    Wifi_BuildSaveImage(image, slotNo);
    if (Wifi_InitBackup() == 0) {
        return 0;
    }
    if (sWifiSaveHeaders[slotNo].magic == 0) {
        magic = &probe.magic;
        for (offset = 0; offset < 0x18000; offset += 0x8000) {
            if (CARDi_RequestStreamCommand(offset, magic, 0x10, 0, 0, 0, 6, 1, 0) == 1 && probe.magic != 0x204d6f48) {
                if (CARDi_RequestStreamCommand(offset, probe.header, 1, 0, 0, 0, 6, 1, 0) != 1) {
                    OS_FreeToHeap(0, -1, image);
                    Wifi_UnlockBackup();
                    return 0;
                }
                CARDi_RequestStreamCommand((s32) image, (void *) offset, 0x8000, 0, 0, 1, 7, 10, 2);
                while (CARD_WaitBackupAsync() == 0) {
                    VBlankIntrWaitInGame();
                    Wifi_CallSaveWaitCallback();
                }
                if (CARD_GetResultCode() != 0) {
                    OS_FreeToHeap(0, -1, image);
                    Wifi_UnlockBackup();
                    return 0;
                }
                image->flags |= 0x1000000;
                CARDi_RequestStreamCommand((s32) image, (void *) (offset + 0x18000), 0x8000, 0, 0, 1, 7, 10, 2);
                while (CARD_WaitBackupAsync() == 0) {
                    VBlankIntrWaitInGame();
                    Wifi_CallSaveWaitCallback();
                }
                if (CARD_GetResultCode() != 0) {
                    OS_FreeToHeap(0, -1, image);
                    Wifi_UnlockBackup();
                    return 0;
                }
                break;
            }
        }
    } else if (sWifiSaveSlotBlocks[slotNo] != -1) {
        if (CARDi_RequestStreamCommand(sWifiSaveSlotBlocks[slotNo], probe.header, 1, 0, 0, 0, 6, 1, 0) != 1) {
            OS_FreeToHeap(0, -1, image);
            Wifi_UnlockBackup();
            return 0;
        }
        CARDi_RequestStreamCommand((s32) image, (void *) sWifiSaveSlotBlocks[slotNo], 0x8000, 0, 0, 1, 7, 10, 2);
        while (CARD_WaitBackupAsync() == 0) {
            VBlankIntrWaitInGame();
            Wifi_CallSaveWaitCallback();
        }
        if (CARD_GetResultCode() != 0) {
            OS_FreeToHeap(0, -1, image);
            Wifi_UnlockBackup();
            return 0;
        }
        image->flags |= 0x1000000;
        CARDi_RequestStreamCommand((s32) image, (void *) (sWifiSaveSlotBlocks[slotNo] + 0x18000), 0x8000, 0, 0, 1, 7, 10, 2);
        while (CARD_WaitBackupAsync() == 0) {
            VBlankIntrWaitInGame();
            Wifi_CallSaveWaitCallback();
        }
        if (CARD_GetResultCode() != 0) {
            OS_FreeToHeap(0, -1, image);
            Wifi_UnlockBackup();
            return 0;
        }
    }
    OS_FreeToHeap(0, -1, image);
    Wifi_UnlockBackup();
    return 1;
}
