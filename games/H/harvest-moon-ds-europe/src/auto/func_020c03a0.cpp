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
extern char data_0218aa30[];
extern G data_021c0eec;
extern u8 func_020bc488(void);
extern void func_020c012c(s32);
extern void func_020c0510(s32, s32);
extern void func_020bfab8(s32, s32);
extern void func_020bfaf4(s32, s32, s32);
void func_020c03a0(s32 a) {
    void *o = data_0218aa30;
    u32 h;
    u32 m;
    s32 w;
    h = (((V *) &o)->v2() / 1500) % 24;
    m = (((V *) &o)->v2() / 25) % 60;
    w = func_020bc488();
    if (data_021c0eec.b1e != 0) {
        w = data_021c0eec.b1f;
        h = data_021c0eec.b20;
        m = 0;
    }
    data_021c0eec.b16 = h;
    data_021c0eec.b17 = m;
    func_020c012c(w);
    if (a != 0) {
        if (data_021c0eec.b14 != 0) {
            func_020c0510(h, m);
        } else {
            data_021c0eec.b19 = 0;
            data_021c0eec.h1a = 0;
            data_021c0eec.h1c = 0;
        }
        func_020bfab8(data_021c0eec.h1c, 1);
        func_020bfaf4(data_021c0eec.b19, data_021c0eec.h1a, 1);
        return;
    }
    if (data_021c0eec.b15 == 0) {
        return;
    }
    func_020c0510(h, m);
    func_020bfab8(data_021c0eec.h1c, 1);
    func_020bfaf4(data_021c0eec.b19, data_021c0eec.h1a, 1);
}
}
