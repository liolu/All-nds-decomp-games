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

s32 func_020830e0();
s32 func_020819a0();
s32 func_020091c0();
void func_0208a40c();
void func_020bf294();
s32 func_0209a510();
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
extern u8 data_0210bc88[];
extern u8 data_020fdd2c[];
extern u8 data_02102044[];

static inline void FadeOut(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02081740(data_0210bc88, (u8) i, 0x3F, 2, (f32) func_020830e0(data_0210bc88, (u8) i), 0xA, 0);
    }
}

extern u16 data_0211020c;
void func_02097e64(void *, u16);

s32 func_020361ac(Self *self) {
    s32 ret = 0;
    s32 a;
    s32 b;
    s32 c;
    s32 item;

    switch (self->state) {
        case 0:
            a = func_020819a0(data_0210bc88, 0);
            b = func_020819a0(data_0210bc88, 1);
            c = func_020091c0(data_020fdd2c);
            if (a != 0 && b != 0 && c != 0) {
                FadeOut();
                self->state = 1;
            }
            break;
        case 1:
            item = func_0209a510(self->menu);
            if (item == 0xFF) {
                self->result->unk_00 = 0;
                FadeOut();
                self->state = 2;
            } else if (item >= 0) {
                s32 minor;

                FadeOut();
                minor         = item & 0xF;
                data_0211020c = (item >> 4) & 0xF;
                func_02097e64(&data_0211020c, minor);
                self->state = 2;
            }
            break;
        case 2:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                func_0208a40c(data_02102044);
                ret = 2;
            }
            break;
    }
    func_020bf294();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
