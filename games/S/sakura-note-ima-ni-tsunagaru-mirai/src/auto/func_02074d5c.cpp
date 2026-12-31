/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Menu {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void Show(s32 arg);
    char pad004[0x394 - 4];
    s32 type;
};

extern "C" {
void func_02074874(Menu *self, s32 side, s32 index, s32 base, s32 a, s32 b, s32 c);
void func_020749c8(Menu *self, s32 index, s32 x, s32 y);
void func_02074990(Menu *self, s32 index, s32 frame);

void func_02074d5c(Menu *self, s32 side, s32 arg) {
    if (self->type <= 0) {
        if (side != 0) {
            func_02074874(self, side, 14, 0x1089 + 2, 0x1089, 0x1089 + 3, 0x1089 + 4);
        } else {
            func_02074874(self, side, 14, 0x1089 + 2, 0x1089, 0x1089 + 1, 0x1089 + 4);
        }
        func_020749c8(self, 14, 0, 0x4650);
        func_02074990(self, 14, 2);
        self->Show(arg);
    } else {
        if (side != 0) {
            func_02074874(self, side, 14, 0x104f + 2, 0x104f, 0x104f + 3, 0x104f + 4);
        } else {
            func_02074874(self, side, 14, 0x104f + 2, 0x104f, 0x104f + 1, 0x104f + 4);
        }
        func_020749c8(self, 14, 0, 0x4a38);
        func_02074990(self, 14, 2);
        self->Show(arg);
    }
}
}
