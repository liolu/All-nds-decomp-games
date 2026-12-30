#include "m2c.h"
void OS_FreeToHeap(u32, s32, void *);
typedef struct LoadedPortrait {
    void *tables[4];
    u8 unk_10[0x40];
    u32 loaded : 1;
    u32 unk_50_1 : 3;
    u32 unk_50_4 : 1;
    u8 unk_54[0x16];
    s16 unk_6A;
} LoadedPortrait;
void Event_FreePortrait(LoadedPortrait *portrait) {
    if (portrait->loaded) {
        OS_FreeToHeap(0, -1, portrait->tables[0]);
        OS_FreeToHeap(0, -1, portrait->tables[1]);
        OS_FreeToHeap(0, -1, portrait->tables[2]);
        OS_FreeToHeap(0, -1, portrait->tables[3]);
    }
    portrait->loaded   = 0;
    portrait->unk_50_4 = 0;
    portrait->unk_6A   = -1;
}
