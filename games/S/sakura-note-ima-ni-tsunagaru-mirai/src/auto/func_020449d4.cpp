/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Info {
    u8 pad_00[4];
    u16 w;
    u16 h;
    u8 kind;
};

extern "C" {
Info *func_020555c4(void *, s32);
void *func_02040c44(void *, s32);
s32 func_020597c4(void *);
s32 func_020632e8(void *);
s32 func_02057fa0(void *);
s32 func_02062b60(void *);
s32 func_020592cc(void *, s32);
void func_020415c8(void *, void *, s32, s32, s32, s32, s32, s32, s32);
extern u8 data_021c0570[];
extern s32 data_021c0648[];
extern u8 data_021c1518[];
}

struct Effect {
    u8 pad[0x24];
    Effect(void *obj, const Info *info) {
        s32 y = func_02062b60(obj);
        s32 layer = func_020592cc(obj, info->kind);
        func_020415c8(this, obj, y >> 12, info->w << 15, info->h << 15, layer, 0, 0, 0);
    }
};

extern "C" void func_020449d4(void) {
    Info *info = func_020555c4(data_021c1518, data_021c0648[0xb4 / 4]);
    void *obj;
    for (s32 i = 0; (obj = func_02040c44(data_021c0570, i)) != 0; i++) {
        if (func_020597c4(obj) == 4 && func_020632e8(obj) != 0 && func_02057fa0(obj) != 0) {
            new Effect(obj, info);
        }
    }
}
