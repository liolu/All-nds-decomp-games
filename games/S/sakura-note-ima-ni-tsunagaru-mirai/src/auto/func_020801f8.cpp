/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" void func_0206f4d0(s32);
struct Handle {
    s32 h;
    void Release() {
        if (h != 0) {
            func_0206f4d0(h);
            h = 0;
        }
    }
};
typedef struct {
    u8 pad0[0x2160];
    s32 unk_2160;
    u8 pad1[0x21A0 - 0x2164];
    s32 sprite;
    s32 sprite2;
    Handle handles[3];
} Obj;

extern "C" {
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
s32 func_0203c76c(void *, s32);
void func_0203ebdc(s32, s32, s32);
void func_0203ed50(s32, s32);
void func_0203ec98(s32, s32);
void func_0203ef50(s32, s32);
s32 func_0206f5b0(s32, s32, s32);
extern M2C_UNK data_021bca48;

void func_020801f8(Obj *self, s32 arg1, s32 arg2) {
    s32 sprite;
    s32 i;

    if (self->sprite == -1) {
        self->sprite = func_0203dfb4(&data_021bca48, 0, -1, 0x1066, 0x1064, 0x1065, 0x1068);
        if (self->sprite >= 0) {
            sprite = func_0203c76c(&data_021bca48, self->sprite);
            func_0203ebdc(sprite, 0x80000, 0x60000);
            func_0203ed50(sprite, 0x4268);
            func_0203ec98(sprite, 1);
            func_0203ef50(sprite, 1);
        }
    }
    for (i = 0; i < 3; i++) {
        self->handles[i].Release();
    }
    if (arg2 == 0) {
        if (self->handles[0].h == 0) {
            self->handles[0].h = func_0206f5b0(9, 0x70, 0x80380);
        }
        if (self->handles[1].h == 0) {
            self->handles[1].h = func_0206f5b0(0xA, 0x88, 0x80380);
        }
        self->unk_2160 = 1;
    } else {
        if (self->handles[0].h == 0) {
            self->handles[0].h = func_0206f5b0(0xB, 0x70, 0x80380);
        }
        if (self->handles[1].h == 0) {
            self->handles[1].h = func_0206f5b0(0xC, 0x88, 0x80380);
        }
        self->unk_2160 = 1;
    }
}
}
