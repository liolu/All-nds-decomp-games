/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 used : 1;
    u32 idx : 6;
    u32 isClosed : 1;
    u32 rest : 24;
} ParentFlags;

typedef struct {
    u8 unk_00[4];
    u8 macAddress[6];
    u8 unk_0A[0x3C - 0xA];
    u16 gameInfoLength;
    u8 unk_3E[0x44 - 0x3E];
    u32 ggid;
    u8 unk_48[2];
    u8 userGameInfoLength;
    u8 unk_4B;
    u32 unk_4C;
    ParentFlags info;
    u32 unk_54;
    u32 unk_58;
    u8 unk_5C[0xC0 - 0x5C];
} BssDesc;

extern void DisconnectOneParent(void *);
extern s32 GetEmptyBssDesc(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern BssDesc gParentList[];

typedef struct {
    u8 unk_000[0x178];
    void (*callback)(void *);
} ScanCallbackWork;
extern ScanCallbackWork gWirelessWork;

void ScanParentCallback(BssDesc *received) {
    BssDesc *entry;
    u8 isClosed;
    s32 i;
    s32 idx;
    BssDesc *newEntry;

    if (received->gameInfoLength != 0 && received->userGameInfoLength == 0x70) {
        isClosed = received->info.isClosed;
    } else {
        return;
    }
    entry = gParentList;
    for (i = 0; i < 20; i++, entry++) {
        if (entry->info.used != 0 && entry->macAddress[0] == received->macAddress[0] &&
            entry->macAddress[1] == received->macAddress[1] && entry->macAddress[2] == received->macAddress[2] &&
            entry->macAddress[3] == received->macAddress[3] && entry->macAddress[4] == received->macAddress[4] &&
            entry->macAddress[5] == received->macAddress[5]) {
            entry->unk_58 = (entry->unk_58 & 0x3FFFFF) | 0x2D000000;
            if (isClosed >= 1) {
                DisconnectOneParent(entry);
                return;
            }
            break;
        }
    }
    if (i < 20) {
        return;
    }
    if (isClosed != 0 || received->ggid != 0x8000FC) {
        return;
    }
    idx = GetEmptyBssDesc();
    if (idx == -1) {
        return;
    }
    newEntry = &gParentList[idx];
    MIi_CpuCopy16(received, newEntry, 0xC0);
    newEntry->info.used = 1;
    newEntry->unk_58    = (newEntry->unk_58 & 0x3FFFFF) | 0x2D000000;
    newEntry->info.idx  = idx;
    if (gWirelessWork.callback != 0) {
        newEntry->unk_54 &= ~0xE0000000;
        gWirelessWork.callback(&newEntry->info);
    }
}
