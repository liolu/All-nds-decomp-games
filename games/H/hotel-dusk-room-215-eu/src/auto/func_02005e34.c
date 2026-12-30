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

void func_02005728();

s32 func_02005e34(VramSet *self, u32 kind, s32 address) {
    if (self->mode == 0) {
        switch (kind) {
            case 0:
                func_02005728(&self->banks[0], address);
                break;
            case 1:
                func_02005728(&self->banks[1], address);
                break;
            case 2:
                func_02005728(&self->banks[2], address);
                break;
            case 6:
                func_02005728(&self->banks[2], address);
                break;
        }
    } else if (self->mode == 1) {
        switch (kind) {
            case 0:
                func_02005728(&self->banks[0], address);
                break;
            case 1:
                func_02005728(&self->banks[1], address);
                break;
            case 3:
                func_02005728(&self->banks[3], address);
                break;
            case 4:
                func_02005728(&self->banks[4], address);
                break;
            case 6:
                func_02005728(&self->banks[4], address);
                break;
        }
    } else if (self->mode == 2) {
        switch (kind) {
            case 0:
                func_02005728(&self->banks[0], address);
                break;
            case 5:
                func_02005728(&self->banks[5], address);
                break;
            case 6:
                func_02005728(&self->banks[5], address);
                break;
        }
    }
    return 0;
}
