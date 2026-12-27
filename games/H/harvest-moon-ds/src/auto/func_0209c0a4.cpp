/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct S {
    u8 p0[0x1530];
    u32 a[0x300][8];
    u32 b[0x300][8];
    u8 p[0xd564 - 0xd530];
    s32 cnt[6];
    s32 mask[6];
    u32 flags;
};

extern "C" void func_0209c0a4(S *self) {
    s16 i;
    s16 j;
    s16 k;
    u32 *pa      = self->a[0];
    u32 *pb      = self->b[0];
    u32 m        = self->flags;
    s32 f1       = 0;
    self->cnt[0] = f1;
    self->cnt[1] = f1;
    self->cnt[2] = f1;
    self->cnt[3] = f1;
    self->cnt[4] = f1;
    self->cnt[5] = f1;
    u32 a;
    u32 d;
    u32 b;
    u32 e;
    u32 c;
    u32 f;
    a             = m & 1;
    f1            = a ? 1 : f1;
    b             = m & 2;
    s32 f2        = b ? 2 : 0;
    c             = m & 4;
    s32 f3        = c ? 3 : 0;
    d             = m & 8;
    s32 f4        = d ? 4 : 0;
    e             = m & 0x10;
    s32 f5        = e ? 5 : 0;
    f             = m & 0x20;
    s32 f6        = f ? 6 : 0;
    s32 f7        = (a && d) ? 7 : 0;
    s32 f8        = (a && b) ? 8 : 0;
    s32 f9        = (d && e) ? 9 : 0;
    s32 f10       = (b && e) ? 10 : 0;
    s32 f11       = (b && c) ? 11 : 0;
    s32 f12       = (e && f) ? 12 : 0;
    s32 f13       = (c && f) ? 13 : 0;
    s32 f14       = (a && b && d && e) ? 14 : 0;
    s32 f15       = (b && c && e && f) ? 15 : 0;
    self->mask[0] = a ? 0 : 0x1;
    self->mask[1] = b ? 0 : 0x2;
    self->mask[2] = c ? 0 : 0x4;
    self->mask[3] = d ? 0 : 0x8;
    self->mask[4] = e ? 0 : 0x10;
    self->mask[5] = f ? 0 : 0x20;
    if (!(a && d)) {
        if (a) {
            self->mask[3] |= 0x40;
        } else if (d) {
            self->mask[0] |= 0x40;
        } else {
            self->mask[3] |= 0x40;
        }
    }
    if (!(a && b)) {
        if (a) {
            self->mask[1] |= 0x80;
        } else {
            self->mask[0] |= 0x80;
        }
    }
    if (!(d && e)) {
        if (d) {
            self->mask[4] |= 0x100;
        } else if (e) {
            self->mask[3] |= 0x100;
        } else {
            self->mask[4] |= 0x100;
        }
    }
    if (!(b && c)) {
        if (b) {
            self->mask[2] |= 0x400;
        } else {
            self->mask[1] |= 0x400;
        }
    }
    if (!(e && f)) {
        if (e) {
            self->mask[5] |= 0x800;
        } else if (f) {
            self->mask[4] |= 0x800;
        } else {
            self->mask[5] |= 0x800;
        }
    }
    if (!(c && f)) {
        if (c) {
            self->mask[5] |= 0x1000;
        } else {
            self->mask[2] |= 0x1000;
        }
    }
    if (!(b && e)) {
        if (b) {
            self->mask[4] |= 0x200;
        } else if (e) {
            self->mask[1] |= 0x200;
        } else if (a && f) {
            self->mask[1] |= 0x200;
        } else if (a) {
            self->mask[4] |= 0x200;
        } else {
            self->mask[1] |= 0x200;
        }
    }
    if (!(a && b && d && e)) {
        if (b && d && e) {
            self->mask[0] |= 0x2000;
        } else if (a && d && e) {
            self->mask[1] |= 0x2000;
        } else if (a && b && e) {
            self->mask[3] |= 0x2000;
        } else if (a && b && d) {
            self->mask[4] |= 0x2000;
        } else if (a && b) {
            self->mask[3] |= 0x2000;
        } else if (b && e) {
            self->mask[0] |= 0x2000;
        } else if (d && e) {
            self->mask[0] |= 0x2000;
        } else if (a && c) {
            self->mask[4] |= 0x2000;
        } else if (a && e) {
            self->mask[3] |= 0x2000;
        } else if (b && d) {
            self->mask[0] |= 0x2000;
        } else if (a) {
            self->mask[4] |= 0x2000;
        } else if (b) {
            self->mask[3] |= 0x2000;
        } else if (d) {
            self->mask[4] |= 0x2000;
        } else if (e) {
            self->mask[0] |= 0x2000;
        } else {
            self->mask[3] |= 0x2000;
        }
    }
    if (!(b && c && e && f)) {
        if (c && e && f) {
            self->mask[1] |= 0x4000;
        } else if (b && e && f) {
            self->mask[2] |= 0x4000;
        } else if (b && c && f) {
            self->mask[4] |= 0x4000;
        } else if (b && c && e) {
            self->mask[5] |= 0x4000;
        } else if (b && c) {
            self->mask[5] |= 0x4000;
        } else if (c && f) {
            self->mask[1] |= 0x4000;
        } else if (e && f) {
            self->mask[2] |= 0x4000;
        } else if (b && e) {
            self->mask[5] |= 0x4000;
        } else if (b && f) {
            self->mask[2] |= 0x4000;
        } else if (c && e) {
            self->mask[5] |= 0x4000;
        } else if (b) {
            self->mask[5] |= 0x4000;
        } else if (c) {
            self->mask[1] |= 0x4000;
        } else {
            self->mask[2] |= 0x4000;
        }
    }
    for (k = 0; k < 0x300; k++) {
        for (j = 0; j < 8; j++) {
            for (i = 0; i < 8; i++) {
                s32 n = (pb[k * 8 + j] >> (i * 4)) & 0xf;
                if (n == f1) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f2) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f3) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f4) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f5) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f6) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f7) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f8) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f9) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f10) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f11) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f12) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f13) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f14) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                } else if (n == f15) {
                    pa[k * 8 + j] = pa[k * 8 + j] - (((pa[k * 8 + j] >> (i * 4)) & 0xf) << (i * 4));
                }
                if (n == 1) {
                    if ((self->mask[0] & 0x1) == 0x1) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x1) == 0x1) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x1) == 0x1) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x1) == 0x1) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x1) == 0x1) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x1) == 0x1) {
                        self->cnt[5]++;
                    }
                } else if (n == 2) {
                    if ((self->mask[0] & 0x2) == 0x2) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x2) == 0x2) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x2) == 0x2) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x2) == 0x2) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x2) == 0x2) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x2) == 0x2) {
                        self->cnt[5]++;
                    }
                } else if (n == 3) {
                    if ((self->mask[0] & 0x4) == 0x4) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x4) == 0x4) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x4) == 0x4) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x4) == 0x4) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x4) == 0x4) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x4) == 0x4) {
                        self->cnt[5]++;
                    }
                } else if (n == 4) {
                    if ((self->mask[0] & 0x8) == 0x8) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x8) == 0x8) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x8) == 0x8) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x8) == 0x8) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x8) == 0x8) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x8) == 0x8) {
                        self->cnt[5]++;
                    }
                } else if (n == 5) {
                    if ((self->mask[0] & 0x10) == 0x10) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x10) == 0x10) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x10) == 0x10) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x10) == 0x10) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x10) == 0x10) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x10) == 0x10) {
                        self->cnt[5]++;
                    }
                } else if (n == 6) {
                    if ((self->mask[0] & 0x20) == 0x20) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x20) == 0x20) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x20) == 0x20) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x20) == 0x20) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x20) == 0x20) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x20) == 0x20) {
                        self->cnt[5]++;
                    }
                } else if (n == 7) {
                    if ((self->mask[0] & 0x40) == 0x40) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x40) == 0x40) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x40) == 0x40) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x40) == 0x40) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x40) == 0x40) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x40) == 0x40) {
                        self->cnt[5]++;
                    }
                } else if (n == 8) {
                    if ((self->mask[0] & 0x80) == 0x80) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x80) == 0x80) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x80) == 0x80) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x80) == 0x80) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x80) == 0x80) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x80) == 0x80) {
                        self->cnt[5]++;
                    }
                } else if (n == 9) {
                    if ((self->mask[0] & 0x100) == 0x100) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x100) == 0x100) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x100) == 0x100) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x100) == 0x100) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x100) == 0x100) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x100) == 0x100) {
                        self->cnt[5]++;
                    }
                } else if (n == 10) {
                    if ((self->mask[0] & 0x200) == 0x200) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x200) == 0x200) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x200) == 0x200) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x200) == 0x200) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x200) == 0x200) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x200) == 0x200) {
                        self->cnt[5]++;
                    }
                } else if (n == 11) {
                    if ((self->mask[0] & 0x400) == 0x400) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x400) == 0x400) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x400) == 0x400) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x400) == 0x400) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x400) == 0x400) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x400) == 0x400) {
                        self->cnt[5]++;
                    }
                } else if (n == 12) {
                    if ((self->mask[0] & 0x800) == 0x800) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x800) == 0x800) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x800) == 0x800) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x800) == 0x800) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x800) == 0x800) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x800) == 0x800) {
                        self->cnt[5]++;
                    }
                } else if (n == 13) {
                    if ((self->mask[0] & 0x1000) == 0x1000) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x1000) == 0x1000) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x1000) == 0x1000) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x1000) == 0x1000) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x1000) == 0x1000) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x1000) == 0x1000) {
                        self->cnt[5]++;
                    }
                } else if (n == 14) {
                    if ((self->mask[0] & 0x2000) == 0x2000) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x2000) == 0x2000) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x2000) == 0x2000) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x2000) == 0x2000) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x2000) == 0x2000) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x2000) == 0x2000) {
                        self->cnt[5]++;
                    }
                } else if (n == 15) {
                    if ((self->mask[0] & 0x4000) == 0x4000) {
                        self->cnt[0]++;
                    }
                    if ((self->mask[1] & 0x4000) == 0x4000) {
                        self->cnt[1]++;
                    }
                    if ((self->mask[2] & 0x4000) == 0x4000) {
                        self->cnt[2]++;
                    }
                    if ((self->mask[3] & 0x4000) == 0x4000) {
                        self->cnt[3]++;
                    }
                    if ((self->mask[4] & 0x4000) == 0x4000) {
                        self->cnt[4]++;
                    }
                    if ((self->mask[5] & 0x4000) == 0x4000) {
                        self->cnt[5]++;
                    }
                }
            }
        }
    }
}
