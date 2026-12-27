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
extern s32 func_020bb3f8(void);
extern void func_0202f4a0(void *, void *, u32, void *, void *);
extern void func_0202fab8(void *, s32, s32, u32, s32, s32);
extern s32 func_02046b94(void *, s32);
extern void func_02045fa4(void *, s32, s32);
extern void func_020460e4(void *, s32);
extern G *data_021c0e20;
extern const u32 data_021795a0;
extern u8 data_021795b4[];
extern u32 data_0217f49c[];
void func_02045d7c(u8 *self) {
    if (*(s32 *) (self + 0x23B8) != 0) {
        if (*(s32 *) (self + 0x23BC) <= func_020bb3f8()) {
            B b;
            func_0202f4a0(&b, self + 0x5758, data_021795a0, self + 0x2758, data_021795b4);
            func_0202fab8(&b, 0xC, 9, data_0217f49c[data_021c0e20->lang * 2 - 2], *(s32 *) (self + 0x23BC) + 1,
                          *(s32 *) (self + 0x23B8) + 1);
        } else {
            B b;
            func_0202f4a0(&b, self + 0x5758, data_021795a0, self + 0x2758, data_021795b4);
            func_0202fab8(&b, 0xC, 9, data_0217f49c[data_021c0e20->lang * 2 - 1], *(s32 *) (self + 0x23BC) + 1,
                          *(s32 *) (self + 0x23B8) + 1);
        }
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02045fa4(self, i, func_02046b94(self, i));
        func_020460e4(self, i);
    }
}
}
