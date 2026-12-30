#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Result;

typedef struct {
    void *vtable;
    s32 state;
    u8 menu[0x30];
    Result *result;
} Self;

s32 func_020844a4();
s32 func_02082d64();
s32 func_0200926c();
void func_0208b89c();
void func_020c104c();
s32 func_0209c04c();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
extern u8 data_0210f110[];
extern u8 data_02100cf8[];
extern u8 data_02105024[];

static inline void FadeOut(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02082b04(data_0210f110, (u8) i, 0x3F, 2, (f32) func_020844a4(data_0210f110, (u8) i), 0xA, 0);
    }
}

extern u16 data_02113694;
void func_0209995c(void *, u16);

s32 func_02036bec(Self *self) {
    s32 ret = 0;
    s32 a;
    s32 b;
    s32 c;
    s32 item;

    switch (self->state) {
        case 0:
            a = func_02082d64(data_0210f110, 0);
            b = func_02082d64(data_0210f110, 1);
            c = func_0200926c(data_02100cf8);
            if (a != 0 && b != 0 && c != 0) {
                FadeOut();
                self->state = 1;
            }
            break;
        case 1:
            item = func_0209c04c(self->menu);
            if (item == 0xFF) {
                self->result->unk_00 = 0;
                FadeOut();
                self->state = 2;
            } else if (item >= 0) {
                s32 minor;

                FadeOut();
                minor         = item & 0xF;
                data_02113694 = (item >> 4) & 0xF;
                func_0209995c(&data_02113694, minor);
                self->state = 2;
            }
            break;
        case 2:
            if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                func_0208b89c(data_02105024);
                ret = 2;
            }
            break;
    }
    func_020c104c();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
