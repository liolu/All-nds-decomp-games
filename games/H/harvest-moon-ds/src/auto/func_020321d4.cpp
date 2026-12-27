/* compiler: 2.0/base */
#include "m2c.h"
struct It {
    u8 flag;
    u8 pad[0x907];
};
struct O {
    u8 p0[0x38C0];
    void *src;
    s32 page;
};
struct It2 {
    u8 p0[0x38E8];
    It it[6];
};
struct Pr {
    s32 a, b;
};
extern "C" {
extern const u32 data_02183e1c;
extern const Pr data_021527f0[];
extern void func_0203230c(void *, s32 *, s32 *);
extern void func_0202c020(void *, u16, void *, s32, s32, void *, s32, s32);
extern void func_0203237c(void *, s32 *, s32 *);
extern s32 func_020a76cc(s32);
extern void func_020323d4(void *, s32, s32, s32, s32, s32);
void func_020321d4(O *o, s32 unused, s32 c) {
    s32 x, y;
    func_0203230c(o->src, &x, &y);
    func_0202c020((u8 *) o + 0x3F8 + 0x3400, *(u16 *) ((u8 *) o + 0x382A), (u8 *) o + 0x3220, 0x18, c, (void *) &data_02183e1c,
                  x, y);
    for (s32 i = 0; i < 6; i++) {
        ((It2 *) o)->it[i].flag = 0;
    }
    s32 start, end;
    func_0203237c(o->src, &start, &end);
    s32 skip = o->page * 6;
    s32 id;
    s32 n;
    id = start;
    n  = 0;
    for (; id < end; id++) {
        if (func_020a76cc(id)) {
            if (skip > 0) {
                skip--;
                continue;
            }
            func_020323d4(o, data_021527f0[n].a, data_021527f0[n].b, n, (s32) o->src, id);
            n++;
        }
        if (n >= 6) {
            return;
        }
    }
}
}
