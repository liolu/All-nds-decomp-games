#include "m2c.h"
struct V {
    u32 *vt;
};
struct B {
    u8 b[0x34];
};
struct G {
    u8 p[0x8e60];
    u8 lang;
};
extern "C" {
extern s32 func_020c62d4(void);
extern void func_0202e664(void *, void *, u32, void *, void *);
extern void func_0202ec7c(void *, s32, s32, u32, s32, s32);
extern s32 func_02045b44(void *, s32);
extern void func_02044f54(void *, s32, s32);
extern void func_02045094(void *, s32);
extern G *data_021cba20;
extern const u32 data_02183c18;
extern u8 data_02183c2c[];
extern u32 data_0218a708[];
void func_02044d2c(u8 *self) {
    if (*(s32 *) (self + 0x23B8) != 0) {
        if (*(s32 *) (self + 0x23BC) <= func_020c62d4()) {
            B b;
            func_0202e664(&b, self + 0x5758, data_02183c18, self + 0x2758, data_02183c2c);
            func_0202ec7c(&b, 0xC, 9, data_0218a708[data_021cba20->lang * 2 - 2], *(s32 *) (self + 0x23BC) + 1,
                          *(s32 *) (self + 0x23B8) + 1);
        } else {
            B b;
            func_0202e664(&b, self + 0x5758, data_02183c18, self + 0x2758, data_02183c2c);
            func_0202ec7c(&b, 0xC, 9, data_0218a708[data_021cba20->lang * 2 - 1], *(s32 *) (self + 0x23BC) + 1,
                          *(s32 *) (self + 0x23B8) + 1);
        }
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02044f54(self, i, func_02045b44(self, i));
        func_02045094(self, i);
    }
}
}
