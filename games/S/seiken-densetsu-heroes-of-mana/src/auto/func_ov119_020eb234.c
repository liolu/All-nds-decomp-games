#include "m2c.h"

typedef struct D {
    u8 pad0[0x34];
    u32 p0 : 16;
    u32 on : 1;
    u32 p1 : 15;
    u8 pad1[0x438 - 0x38];
    s32 v438;
    s32 cnt;
    s32 ctr;
    u8 pad2[0x4D4 - 0x444];
    u32 base;
} D;
extern D data_ov119_020ece78;

void func_02010e68(u32, u32, s32);
u32 func_0200ab60(void);
void func_ov119_020e5854(s32, s32);

void func_ov119_020eb234(void) {
    s32 n;
    s32 i;
    s32 r6;
    u32 q;
    n                       = data_ov119_020ece78.cnt;
    data_ov119_020ece78.cnt = 0;
    if (data_ov119_020ece78.on == 0) {
        return;
    }
    r6 = data_ov119_020ece78.v438 >> 3;
    q  = func_0200ab60() + ((u32) (r6 << 27) >> 17);
    func_02010e68(data_ov119_020ece78.base + (u16) (r6 << 10), q, 0x400);
    i = 0;
    if (n <= 0) {
        return;
    }
    do {
        func_ov119_020e5854(data_ov119_020ece78.ctr + 1, data_ov119_020ece78.ctr & 1);
        i++;
        data_ov119_020ece78.ctr = data_ov119_020ece78.ctr + 1;
    } while (i < n);
}
