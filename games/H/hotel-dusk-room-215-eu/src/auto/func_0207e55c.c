#include "m2c.h"

typedef struct {
    u8 pad_000[0x30C];
    u8 step;
    u8 pad_30D;
    u8 open;
    u8 pad_30F;
    s32 timer;
    u8 pad_314[0xC];
    s32 done;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    u8 pad_334[8];
    s16 ids[3];
    u8 pad_342[6];
    u8 sprite[0x68];
} Obj;

void func_0208b6e8();
void func_02080740();
void func_0206eb74();
extern u8 data_02105024[];

static inline s32 GetLeft(const Obj *self) {
    return self->left;
}

static inline void Open(Obj *self) {
    self->done = 0;

    if (self->left > 0) {
        self->left -= 6;
    }
    if (self->top > 0) {
        self->top -= 6;
    }
    if (self->right < 0x70) {
        self->right += 6;
    }
    if (self->bottom < 0xC0) {
        self->bottom += 6;
    }
    if (self->left < 0) {
        self->left = 0;
    }
    if (self->top < 0) {
        self->top = 0;
    }
    if (self->bottom > 0xC0) {
        self->bottom = 0xC0;
    }
    if (self->left == 0) {
        self->done |= 0xA;
    }
    if (self->top == 0) {
        self->done |= 4;
    }
    if (self->bottom == 0xC0) {
        self->done |= 1;
    }
}

static inline void Close(Obj *self) {
    self->done = 0;

    if (self->left < 0x48) {
        self->left += 4;
    }
    if (self->top < 0x60) {
        self->top += 4;
    }
    if (self->right > 0x48) {
        self->right -= 4;
    }
    if (self->bottom > 0x60) {
        self->bottom -= 4;
    }
    if (self->left > self->right) {
        self->left = self->right = 0x48;
    }
    if (self->top > self->bottom) {
        self->top = self->bottom = 0x60;
    }
    if (self->left == 0x48 && self->right == 0x48) {
        self->done |= 0xA;
    }
    if (self->top == 0x60 && self->bottom == 0x60) {
        self->done |= 5;
    }
}

s32 func_0207e55c(Obj *self, s32 open) {
    s32 i;

    if (self->open != 0 && open != 0) {
        return 1;
    }
    switch (self->step) {
        case 0:
            for (i = 0; i < 3; i++) {
                if (self->ids[i] != -1) {
                    func_0208b6e8(data_02105024, (u16) self->ids[i], 1);
                    self->ids[i] = -1;
                }
            }
            func_02080740(self->sprite, 0);
            if (open != 0) {
                self->left   = 0x48;
                self->top    = 0x60;
                self->right  = 0x48;
                self->bottom = 0x60;
            } else {
                self->left   = 0x28;
                self->top    = 0x10;
                self->right  = 0x70;
                self->bottom = 0xB8;
            }
            func_0206eb74(self, 1, 0, self->left, self->top, self->right, self->bottom);
            self->timer = 0;
            self->step++;
            break;
        case 1:

            if (open != 0) {
                Open(self);
            } else {
                Close(self);
            }
            self->step++;
            break;
        case 2:
            break;
        case 3:
            self->timer = 0;
            self->step  = 0;
            self->open  = open != 0 ? 1 : 0;
            return 1;
        default:
            return 1;
    }
    return 0;
}
