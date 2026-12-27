#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
typedef struct {
    u8 p0[0x14];
    u8 b14;
    u8 b15;
    u8 b16;
    s8 b17;
    u8 p18;
    u8 b19;
    u16 h1a;
    u16 h1c;
    u8 b1e;
    u8 b1f;
    u8 b20;
} G;
extern "C" {
extern char data_02195b68[];
extern G data_021cbaec;
extern u8 func_020c7364(void);
extern void func_020cb008(s32);
extern void func_020cb3ec(s32, s32);
extern void func_020ca994(s32, s32);
extern void func_020ca9d0(s32, s32, s32);
void func_020cb27c(s32 a) {
    void *o = data_02195b68;
    u32 h;
    u32 m;
    s32 w;
    h = (((V *) &o)->v2() / 1500) % 24;
    m = (((V *) &o)->v2() / 25) % 60;
    w = func_020c7364();
    if (data_021cbaec.b1e != 0) {
        w = data_021cbaec.b1f;
        h = data_021cbaec.b20;
        m = 0;
    }
    data_021cbaec.b16 = h;
    data_021cbaec.b17 = m;
    func_020cb008(w);
    if (a != 0) {
        if (data_021cbaec.b14 != 0) {
            func_020cb3ec(h, m);
        } else {
            data_021cbaec.b19 = 0;
            data_021cbaec.h1a = 0;
            data_021cbaec.h1c = 0;
        }
        func_020ca994(data_021cbaec.h1c, 1);
        func_020ca9d0(data_021cbaec.b19, data_021cbaec.h1a, 1);
        return;
    }
    if (data_021cbaec.b15 == 0) {
        return;
    }
    func_020cb3ec(h, m);
    func_020ca994(data_021cbaec.h1c, 1);
    func_020ca9d0(data_021cbaec.b19, data_021cbaec.h1a, 1);
}
}
