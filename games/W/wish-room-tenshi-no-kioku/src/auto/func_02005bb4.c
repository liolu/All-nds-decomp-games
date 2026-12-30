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
void func_0209a0c8();
extern u8 data_020e775c[];

s32 func_02005bb4(VramSet *self, u32 kind, s32 size) {
    s32 result = 0;

    if (self->mode == 0) {
        switch (kind) {
            case 0:
                result = func_02005548(&self->banks[0], size, 0);
                break;
            case 1:
                result = func_02005548(&self->banks[1], size, 0);
                break;
            case 2:
                result = func_02005548(&self->banks[2], size, 0);
                break;
            case 6:
                result = func_02005548(&self->banks[2], size, 0);
                break;
        }
    } else if (self->mode == 1) {
        switch (kind) {
            case 0:
                result = func_02005548(&self->banks[0], size, 0);
                break;
            case 1:
                result = func_02005548(&self->banks[1], size, 0);
                break;
            case 3:
                result = func_02005548(&self->banks[3], size, 0);
                break;
            case 4:
                result = func_02005548(&self->banks[4], size, 0);
                break;
            case 6:
                result = func_02005548(&self->banks[4], size, 0);
                break;
        }
    } else if (self->mode == 2) {
        switch (kind) {
            case 0:
                result = func_02005548(&self->banks[0], size, 0);
                break;
            case 5:
                result = func_02005548(&self->banks[5], size, 0);
                break;
            case 6:
                result = func_02005548(&self->banks[5], size, 0);
                break;
        }
    }
    func_0209a0c8(data_020e775c, kind, size, result);
    return result;
}
