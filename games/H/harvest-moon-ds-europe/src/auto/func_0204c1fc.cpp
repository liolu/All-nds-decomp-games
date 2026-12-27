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
s32 func_020536cc(void);
s32 func_020bddb0(s32);
void func_02126998(void *, s32, s32);
void func_0204c730(struct S *, s32);
void func_020bbf94(s32, u8);
void func_02018fb8(void *, s32);
void func_02004bc4(void *, s32);
s32 func_0204c1fc(struct S *s) {
    if (func_020536cc() != 0) {
        return 0;
    }
    if (func_020bddb0(0) != 0) {
        return 0;
    }
    switch (s->state) {
        case 0:
            func_02126998((u8 *) s + 0x1E58, 0, 0);
            func_0204c730(s, s->a);
            s->state++;
            return 0;
        case 1:
            if (s->snd != 0x18) {
                func_020bbf94(0, s->snd);
            }
            if (s->cur == (u8 *) s + 0x1EEC) {
                func_02018fb8((u8 *) s + 0x1EF0, 1);
            } else {
                func_02004bc4((u8 *) s + 0x1EC0, 1);
            }
            func_02126998((u8 *) s + 0x1E58, 1, 0);
            func_0204c730(s, s->b);
            s->state++;
            return 0;
    }
    return 0;
}
}
