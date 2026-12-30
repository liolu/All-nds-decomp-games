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

s32 func_020055f4();
s32 func_02005c60();
void func_0209bc04();
extern u8 data_020ea22c[];
extern u8 data_020ea248[];
extern u8 data_020ea260[];
extern u8 data_020ea27c[];

s32 func_02005b38(VramSet *self, s32 kind, s32 size) {
    s32 result = 0;
    s32 i;

    if (kind < 4) {
        if (kind == 0) {
            result = func_02005c60(self, 6, size);
            func_0209bc04(data_020ea22c, kind, size, result);
        } else {
            result = func_020055f4(&self->heaps[kind], (size + 0x1F) & ~0x1F, 0);
            func_0209bc04(data_020ea248, kind, size, result);
        }
    } else if (kind == 4) {
        for (i = 0; i < 16; i++) {
            if (self->slotsA[i] == 0) {
                self->slotsA[i] = 1;
                result          = i << 5;
                func_0209bc04(data_020ea260, kind, size, result);
                break;
            }
        }
    } else if (kind == 5) {
        for (i = 0; i < 16; i++) {
            if (self->slotsB[i] == 0) {
                self->slotsB[i] = 1;
                result          = i << 5;
                func_0209bc04(data_020ea27c, kind, size, result);
                break;
            }
        }
    }
    return result;
}
