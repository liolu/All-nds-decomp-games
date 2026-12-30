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

s32 func_020839b0();
s32 func_02082270();
s32 func_020091b0();
void func_0208ada4();
void func_020bfedc();
s32 func_0209bfb0();
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
extern u8 data_0210c074[];
extern u8 data_020fdc58[];
extern u8 data_02101f88[];

static inline void FadeOut(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02082010(data_0210c074, (u8) i, 0x3F, 2, (f32) func_020839b0(data_0210c074, (u8) i), 0xA, 0);
    }
}

extern u16 data_021105f8;
void func_020998c0(void *, u16);

s32 func_020365a0(Self *self) {
    s32 ret = 0;
    s32 a;
    s32 b;
    s32 c;
    s32 item;

    switch (self->state) {
        case 0:
            a = func_02082270(data_0210c074, 0);
            b = func_02082270(data_0210c074, 1);
            c = func_020091b0(data_020fdc58);
            if (a != 0 && b != 0 && c != 0) {
                FadeOut();
                self->state = 1;
            }
            break;
        case 1:
            item = func_0209bfb0(self->menu);
            if (item == 0xFF) {
                self->result->unk_00 = 0;
                FadeOut();
                self->state = 2;
            } else if (item >= 0) {
                s32 minor;

                FadeOut();
                minor         = item & 0xF;
                data_021105f8 = (item >> 4) & 0xF;
                func_020998c0(&data_021105f8, minor);
                self->state = 2;
            }
            break;
        case 2:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                func_0208ada4(data_02101f88);
                ret = 2;
            }
            break;
    }
    func_020bfedc();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
