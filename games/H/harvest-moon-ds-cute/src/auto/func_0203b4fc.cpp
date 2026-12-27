#include "m2c.h"
struct S {
    u8 unk_00[0x1F08];
    u8 *cur;
    s32 state;
    s32 a;
    s32 b;
    s32 snd;
};
extern "C" {
s32 func_02041824(void);
s32 func_020b08d8(s32);
void func_0211b0b4(void *, s32, s32);
void func_0203ba30(struct S *, s32);
void func_020ae8dc(s32, u8);
void func_02013040(void *, s32);
void func_0200505c(void *, s32);
s32 func_0203b4fc(struct S *s) {
    if (func_02041824() != 0) {
        return 0;
    }
    if (func_020b08d8(0) != 0) {
        return 0;
    }
    switch (s->state) {
        case 0:
            func_0211b0b4((u8 *) s + 0x1E58, 0, 0);
            func_0203ba30(s, s->a);
            s->state++;
            return 0;
        case 1:
            if (s->snd != 0x19) {
                func_020ae8dc(0, s->snd);
            }
            if (s->cur == (u8 *) s + 0x1EEC) {
                func_02013040((u8 *) s + 0x1EF0, 1);
            } else {
                func_0200505c((u8 *) s + 0x1EC0, 1);
            }
            func_0211b0b4((u8 *) s + 0x1E58, 1, 0);
            func_0203ba30(s, s->b);
            s->state++;
            return 0;
    }
    return 0;
}
}
