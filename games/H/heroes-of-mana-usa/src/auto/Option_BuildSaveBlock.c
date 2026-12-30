#include "m2c.h"

typedef struct SaveGameHead {
    s32 playSeconds;
    u32 scenarioId : 10;
    u32 unk_4_10 : 22;
    s32 unk_8;
    u32 unk_C_0 : 1;
    u32 completed : 1;
    u32 unk_C_2 : 30;
} SaveGameHead;
typedef struct SaveBlockHeader {
    s32 magic;
    u32 version : 8;
    u32 checksum : 8;
    u32 random : 8;
    u32 scenarioId : 8;
    u32 hours : 8;
    u32 minutes : 8;
    u32 seconds : 8;
    u32 unk_8_24 : 1;
    u32 slotIndex : 2;
    u32 completed : 1;
    u32 unk_8_28 : 4;
    u32 size : 16;
    u32 headerChecksum : 8;
    u32 unk_C_24 : 8;
} SaveBlockHeader;

void MI_CpuCopy8(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
SaveGameHead *GetSaveGameData(s32 *);
s32 Option_GetRandom(s32);
void Option_EncryptSaveData(void *);
u8 Option_ChecksumSavePayload(void *);
u8 Option_ChecksumSaveHeader(void *);

void Option_BuildSaveBlock(SaveBlockHeader *header, s32 slotNo) {
    s32 size;
    SaveGameHead *save;
    s32 playSeconds;
    u32 scenarioId;
    s32 totalMinutes;

    save               = GetSaveGameData(&size);
    playSeconds        = save->playSeconds;
    scenarioId         = save->scenarioId;
    header->magic      = 0x204D6F48;
    header->version    = 2;
    header->checksum   = 0;
    header->random     = (u8) Option_GetRandom(0x100);
    header->unk_8_24   = 0;
    header->slotIndex  = slotNo;
    header->completed  = save->completed;
    totalMinutes       = playSeconds / 3600;
    header->hours      = totalMinutes / 60;
    header->minutes    = totalMinutes % 60;
    header->seconds    = (playSeconds / 60) % 60;
    header->scenarioId = scenarioId;
    header->size       = (u16) size;
    MI_CpuCopy8(save, (u8 *) header + 0x10, size);
    if (save != NULL) {
        OS_FreeToHeap(0, -1, save);
    }
    header->checksum       = Option_ChecksumSavePayload(header);
    header->headerChecksum = Option_ChecksumSaveHeader(header);
    Option_EncryptSaveData(header);
}
