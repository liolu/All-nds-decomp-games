#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    u16 crc;
    u16 version;
    s64 playTime;
    s64 stamp;
    s32 size;
    u16 flags;
    u16 dataSize;
} SaveHeader;

typedef struct SaveManager {
    s32 unk_0;
    s32 slots[3];
    s32 results[6];
    SaveHeader headers[6];
    s32 offsets[6];
    SaveHeader *buffer;
    u8 state;
    u8 index;
    s32 step;
    u8 pad_10C[0xA];
    u8 language;
} SaveManager;

s32 func_02066910();

void func_0206686c(SaveManager *self) {
    s32 i;

    for (i = 0; i < 6; i++) {
        s32 result = func_02066910(self, i);

        self->results[i] = result;
        switch (result) {
            case 8:
            case 9:
                return;
            case 10:
            case 11:
            case 12:
            case 13:
                break;
        }
    }
    for (i = 0; i < 3; i++) {
        s32 a = i * 2;
        if (self->headers[a].stamp < self->headers[a + 1].stamp) {
            self->slots[i] = i * 2 + 1;
        } else {
            self->slots[i] = a;
        }
    }
}
