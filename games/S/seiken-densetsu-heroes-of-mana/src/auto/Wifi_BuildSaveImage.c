#include "m2c.h"

typedef struct {
    s32 playSeconds;
    u32 unk_4_0 : 10;
    u32 unk_4_10 : 22;
    s32 unk_8;
    u32 unk_C_0 : 1;
    u32 unk_C_1 : 1;
    u32 unk_C_2 : 30;
} SaveGameHead;

typedef struct {
    s32 magic;
    u32 version : 8;
    u32 payloadSum : 8;
    u32 random : 8;
    u32 unk_4_0 : 8;
    u32 hours : 8;
    u32 minutes : 8;
    u32 seconds : 8;
    u32 unk_8_24 : 1;
    u32 slotNo : 2;
    u32 unk_C_1 : 1;
    u32 unk_8_28 : 4;
    u32 size : 16;
    u32 headerSum : 8;
    u32 unk_C_24 : 8;
} SaveImageHeader;

void MI_CpuCopy8(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
SaveGameHead *GetSaveGameData(s32 *);
s32 Wifi_GetRandom(s32);
void Wifi_EncryptSaveData(void *);
u8 Wifi_ChecksumSavePayload(void *);
u8 Wifi_ChecksumSaveHeader(void *);

void Wifi_BuildSaveImage(SaveImageHeader *image, s32 slotNo) {
    s32 size;
    SaveGameHead *save;
    s32 playSeconds;
    u32 unk10;
    s32 totalMinutes;

    save              = GetSaveGameData(&size);
    playSeconds       = save->playSeconds;
    unk10             = save->unk_4_0;
    image->magic      = 0x204D6F48;
    image->version    = 2;
    image->payloadSum = 0;
    image->random     = (u8) Wifi_GetRandom(0x100);
    image->unk_8_24   = 0;
    image->slotNo     = slotNo;
    image->unk_C_1    = save->unk_C_1;
    totalMinutes      = playSeconds / 3600;
    image->hours      = totalMinutes / 60;
    image->minutes    = totalMinutes % 60;
    image->seconds    = (playSeconds / 60) % 60;
    image->unk_4_0    = unk10;
    image->size       = (u16) size;
    MI_CpuCopy8(save, (u8 *) image + 0x10, size);
    if (save != NULL) {
        OS_FreeToHeap(0, -1, save);
    }
    image->payloadSum = Wifi_ChecksumSavePayload(image);
    image->headerSum  = Wifi_ChecksumSaveHeader(image);
    Wifi_EncryptSaveData(image);
}
