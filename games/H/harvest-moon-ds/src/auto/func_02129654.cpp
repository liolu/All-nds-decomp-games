/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
extern u32 data_02192db8[];
}
struct Tmp {
    void *vt;
    Tmp() {
        vt = data_02192db8;
    }
    ~Tmp() {}
};
struct G {
    u8 p0[0xfe0];
    s8 fe0;
    u8 p1[0x8e5c - 0xfe1];
    u8 f8e5c;
};
extern "C" {
extern G *data_021c8c5c;
extern s32 func_020c4c9c(s32, void *);
extern void func_02129fa0(u16 *, s32, s32);

void func_02129654(void) {
    void *vt = data_02192db8;
    s32 h    = ((T *) &vt)->v2() / 1500 % 24;
    s32 m    = ((T *) &vt)->v2() / 25 % 60;
    u16 *p   = (u16 *) 0x060035aa;
    s32 c    = data_021c8c5c->f8e5c ? 0x22 : 0x1b;
    if (h >= 12) {
        c = (data_021c8c5c->f8e5c ? 0x22 : 0x1b) + 2;
        h -= 12;
    }
    p[0] = c;
    func_02129fa0(p + 2, h, 0);
    p[4]       = data_021c8c5c->f8e5c ? 0x25 : 0x1e;
    bool blink = !func_020c4c9c(data_021c8c5c->fe0, Tmp().vt) && (m & 1);
    if (blink) {
        p[4] = 1;
    }
    p[5] = m / 10 + (data_021c8c5c->f8e5c ? 0x27 : 0x20);
    if (h == 0) {
        u16 *q     = (u16 *) 0x0600356a;
        s32 season = ((T *) &vt)->v2() / 1080000 % 4 * 2 + 10;
        u32 day    = ((T *) &vt)->v2() / 36000 % 30;
        q[0]       = season;
        q[1]       = season + 1;
        func_02129fa0(q + 2, day + 1, 0);
        q[5] = ((T *) &vt)->v2() / 36000 % 7 * 2 + 0x14;
        q[6] = ((T *) &vt)->v2() / 36000 % 7 * 2 + 0x15;
    }
}
}
