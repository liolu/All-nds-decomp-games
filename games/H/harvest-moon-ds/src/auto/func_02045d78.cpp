/* compiler: 2.0/base */
#include "m2c.h"
struct It {
    s32 kind, item;
    u32 lang[5];
};
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
struct Item {
    u8 p[0x1C];
};
struct O {
    u8 p0[0x3F8];
    u8 pad1[0x2B60 - 0x3F8];
    Item items[61];
    s32 count;
    u8 p2[0x3220 - 0x3210];
    u8 gfx[0x37F8 - 0x3220];
    u8 bar[0x3848 - 0x37F8];
    s32 n;
    u32 list[1];
};
extern "C" {
extern const It data_02154b14[];
extern G *data_021c8c5c;
extern s32 func_020b00f0(void);
extern void func_0202ffa8(O *, s32, s32, Item *, s32, s32, s32);
extern void func_0202bfbc(void *, void *, s32, s32, u32);
static inline void add(O *o, s32 y, u32 i) {
    func_0202bfbc(o->bar, o->gfx, 8, y, data_02154b14[i].lang[data_021c8c5c->lang - 1]);
    o->list[o->n++] = i;
}
void func_02045d78(O *o) {
    s32 y = 6;
    for (u32 i = 0; i < 6; i++) {
        if (data_02154b14[i].kind != 0x18) {
            if (func_020b00f0()) {
                func_0202ffa8(o, 0x48, y * 8 + 8, &o->items[o->count++], data_02154b14[i].item, 0, 1);
                add(o, y, i);
                y += 2;
            }
        } else {
            add(o, y, i);
            y += 2;
        }
    }
}
}
