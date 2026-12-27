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

s32 func_02082c90();
s32 func_02081550();
s32 func_020091d8();
void func_0208a088();
void func_020befa8();
s32 func_0209a508();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
extern u8 data_0210bc08[];
extern u8 data_020fd818[];
extern u8 data_02101b44[];

static inline void FadeOut(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_020812f0(data_0210bc08, (u8) i, 0x3F, 2, (f32) func_02082c90(data_0210bc08, (u8) i), 0xA, 0);
    }
}

extern u16 data_0211018c;
void func_02097e5c(void *, u16);

s32 func_020360a8(Self *self) {
    s32 ret = 0;
    s32 a;
    s32 b;
    s32 c;
    s32 item;

    switch (self->state) {
        case 0:
            a = func_02081550(data_0210bc08, 0);
            b = func_02081550(data_0210bc08, 1);
            c = func_020091d8(data_020fd818);
            if (a != 0 && b != 0 && c != 0) {
                FadeOut();
                self->state = 1;
            }
            break;
        case 1:
            item = func_0209a508(self->menu);
            if (item == 0xFF) {
                self->result->unk_00 = 0;
                FadeOut();
                self->state = 2;
            } else if (item >= 0) {
                s32 minor;

                FadeOut();
                minor         = item & 0xF;
                data_0211018c = (item >> 4) & 0xF;
                func_02097e5c(&data_0211018c, minor);
                self->state = 2;
            }
            break;
        case 2:
            if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                func_0208a088(data_02101b44);
                ret = 2;
            }
            break;
    }
    func_020befa8();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
