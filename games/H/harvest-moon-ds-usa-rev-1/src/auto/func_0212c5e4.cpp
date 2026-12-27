/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
extern u32 data_02195b68[];
}
struct Tmp {
    void *vt;
    Tmp() {
        vt = data_02195b68;
    }
    ~Tmp() {}
};
struct G {
    u8 p0[0xfe0];
    s8 fe0;
    u8 p1[0x8e60 - 0xfe1];
    u8 f8e5c;
};
extern "C" {
extern G *data_021cba20;
extern s32 func_020c61f8(s32, void *);
extern void func_0212cf30(u16 *, s32, s32);

void func_0212c5e4(void) {
    void *vt = data_02195b68;
    s32 h    = ((T *) &vt)->v2() / 1500 % 24;
    s32 m    = ((T *) &vt)->v2() / 25 % 60;
    u16 *p   = (u16 *) 0x060035aa;
    s32 c    = data_021cba20->f8e5c ? 0x22 : 0x1b;
    if (h >= 12) {
        c = (data_021cba20->f8e5c ? 0x22 : 0x1b) + 2;
        h -= 12;
    }
    p[0] = c;
    func_0212cf30(p + 2, h, 0);
    p[4]       = data_021cba20->f8e5c ? 0x25 : 0x1e;
    bool blink = !func_020c61f8(data_021cba20->fe0, Tmp().vt) && (m & 1);
    if (blink) {
        p[4] = 1;
    }
    p[5] = m / 10 + (data_021cba20->f8e5c ? 0x27 : 0x20);
    if (h == 0) {
        u16 *q     = (u16 *) 0x0600356a;
        s32 season = ((T *) &vt)->v2() / 1080000 % 4 * 2 + 10;
        u32 day    = ((T *) &vt)->v2() / 36000 % 30;
        q[0]       = season;
        q[1]       = season + 1;
        func_0212cf30(q + 2, day + 1, 0);
        q[5] = ((T *) &vt)->v2() / 36000 % 7 * 2 + 0x14;
        q[6] = ((T *) &vt)->v2() / 36000 % 7 * 2 + 0x15;
    }
}
}
