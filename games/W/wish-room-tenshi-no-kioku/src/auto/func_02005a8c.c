#include "m2c.h"

typedef struct {
    s32 first;
    s32 size;
} Heap;

typedef struct {
    Heap heaps[4];
    Heap banks[6];
    s32 mode;
    u8 slotsA[16];
    u8 slotsB[16];
} VramSet;

s32 func_02005548();
s32 func_02005bb4();
void func_0209a0c8();
extern u8 data_020e76ec[];
extern u8 data_020e7708[];
extern u8 data_020e7720[];
extern u8 data_020e773c[];

s32 func_02005a8c(VramSet *self, s32 kind, s32 size) {
    s32 result = 0;
    s32 i;

    if (kind < 4) {
        if (kind == 0) {
            result = func_02005bb4(self, 6, size);
            func_0209a0c8(data_020e76ec, kind, size, result);
        } else {
            result = func_02005548(&self->heaps[kind], (size + 0x1F) & ~0x1F, 0);
            func_0209a0c8(data_020e7708, kind, size, result);
        }
    } else if (kind == 4) {
        for (i = 0; i < 16; i++) {
            if (self->slotsA[i] == 0) {
                self->slotsA[i] = 1;
                result          = i << 5;
                func_0209a0c8(data_020e7720, kind, size, result);
                break;
            }
        }
    } else if (kind == 5) {
        for (i = 0; i < 16; i++) {
            if (self->slotsB[i] == 0) {
                self->slotsB[i] = 1;
                result          = i << 5;
                func_0209a0c8(data_020e773c, kind, size, result);
                break;
            }
        }
    }
    return result;
}
