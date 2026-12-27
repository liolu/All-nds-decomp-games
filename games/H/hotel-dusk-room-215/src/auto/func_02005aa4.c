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

s32 func_02005560();
s32 func_02005bcc();
void func_0209a0c0();
extern u8 data_020e750c[];
extern u8 data_020e7528[];
extern u8 data_020e7540[];
extern u8 data_020e755c[];

s32 func_02005aa4(VramSet *self, s32 kind, s32 size) {
    s32 result = 0;
    s32 i;

    if (kind < 4) {
        if (kind == 0) {
            result = func_02005bcc(self, 6, size);
            func_0209a0c0(data_020e750c, kind, size, result);
        } else {
            result = func_02005560(&self->heaps[kind], (size + 0x1F) & ~0x1F, 0);
            func_0209a0c0(data_020e7528, kind, size, result);
        }
    } else if (kind == 4) {
        for (i = 0; i < 16; i++) {
            if (self->slotsA[i] == 0) {
                self->slotsA[i] = 1;
                result          = i << 5;
                func_0209a0c0(data_020e7540, kind, size, result);
                break;
            }
        }
    } else if (kind == 5) {
        for (i = 0; i < 16; i++) {
            if (self->slotsB[i] == 0) {
                self->slotsB[i] = 1;
                result          = i << 5;
                func_0209a0c0(data_020e755c, kind, size, result);
                break;
            }
        }
    }
    return result;
}
