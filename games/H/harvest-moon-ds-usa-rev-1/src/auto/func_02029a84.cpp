/* compiler: 2.0/sp1p5 */
/* match */
#include "m2c.h"
struct V {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void *at(s32);
};
struct Buf {
    s32 a;
    s32 b;
    s32 len;
    u8 pad[0x28];
};
struct Opt {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
extern "C" {
s32 func_02017ca8(u8 *, s32);
s32 func_020c8c8c(s32);
void func_020c7928(s32, s32, s32);
void func_0202e664(Buf *, u8 *, s32, void *, Opt *);
void func_0202ec7c(Buf *, s32, s32, void *, ...);
void func_021436e0(void *, s32);
void func_02141d74(void *, s32, s32);
void func_02141dd4(void *, s32, s32);
extern s32 data_02154930[];
static inline void load(Buf *buf, u8 *a, const s32 &n, V *v, s32 kind) {
    Opt o;
    o.a = 0;
    o.c = 0;
    o.d = 0;
    o.e = 0;
    o.b = kind;
    func_0202e664(buf, a, n, v->at(0), &o);
}
extern u8 data_0218563c[];
s32 func_02029a84(u8 *self, s32 arg1) {
    s32 f1 = 0;
    s32 f2 = 0;
    s32 t;
    if (func_02017ca8(self, arg1) != 0) {
        return 1;
    }
    if (func_020c8c8c(0) != 0) {
        return 1;
    }
    if (self[0x23B4] != 0) {
        return 0;
    }
    t = *(s32 *) (self + 0x4408);
    if (t < -2500) {
        if (++self[0x23B5] > 0x3C) {
            func_020c7928(6, -4, 1);
            func_020c7928(6, -4, 0);
            self[0x23B4] = 1;
        }
        return 1;
    }
    (*(s32 *) (self + 0x4408))--;
    *(volatile u32 *) 0x400001C = (*(s32 *) (self + 0x4408) << 16) & 0x1FF0000;
    t                           = *(s32 *) (self + 0x4408);
    if (t % 16 == 0) {
        if (t % 240 == 0) {
            if (t < 0) {
                *(s32 *) (self + 0x23B8) = 0;
            }
        }
        f1 = 1;
    }
    (*(s32 *) (self + 0x440C))++;
    *(volatile u32 *) 0x400101C = (*(s32 *) (self + 0x440C) << 16) & 0x1FF0000;
    t                           = *(s32 *) (self + 0x440C);
    if (t % 16 == 0) {
        if (t % 272 == 0) {
            *(s32 *) (self + 0x23BC) = 0;
        }
        f2 = 1;
    }
    if (f1) {
        Buf buf;
        s32 m, r, off;
        u32 len;
        u16 end;
        load(&buf, self + 0x3C8 + 0x2000, *(s32 *) (self + 0x23B8), (V *) (self + 0x3E8 + 0x4000), 1);
        m   = *(s32 *) (self + 0x4400);
        r   = (s16) ((m << 4) % 256);
        off = r != 0 ? (s16) ((0x100 - r) >> 3) : 0;
        func_0202ec7c(&buf, 0, off, data_0218563c, data_02154930[m], off);
        end = buf.len;
        len = end - *(s32 *) (self + 0x23B8);
        {
            void *d = ((V *) (self + 0x3E8 + 0x4000))->at(0);
            len <<= 5;
            func_021436e0(d, len);
        }
        func_02141d74(((V *) (self + 0x3E8 + 0x4000))->at(0), *(s32 *) (self + 0x23B8) << 5, len);
        *(s32 *) (self + 0x23B8) = end;
        (*(s32 *) (self + 0x4400))++;
    }
    if (f2) {
        Buf buf;
        s32 m, len;
        u16 end;
        load(&buf, self + 0x3D8 + 0x3000, *(s32 *) (self + 0x23BC), (V *) (self + 0x3F4 + 0x4000), 8);
        m = *(s32 *) (self + 0x4404);
        func_0202ec7c(&buf, 0, (m << 4) % 256 >> 3, data_0218563c, data_02154930[m]);
        end = buf.len;
        len = end - *(s32 *) (self + 0x23BC);
        {
            void *d = ((V *) (self + 0x3F4 + 0x4000))->at(0);
            len <<= 5;
            func_021436e0(d, len);
        }
        func_02141dd4(((V *) (self + 0x3F4 + 0x4000))->at(0), *(s32 *) (self + 0x23BC) << 5, len);
        *(s32 *) (self + 0x23BC) = end;
        (*(s32 *) (self + 0x4404))++;
    }
    return 1;
}
}
