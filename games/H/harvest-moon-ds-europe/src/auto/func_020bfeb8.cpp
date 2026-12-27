#include "m2c.h"
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
typedef struct {
    u8 pad[0x14];
    u8 f14;
    u8 f15;
    u8 f16;
    u8 f17;
    u8 f18;
    u8 f19;
    u16 f1a;
    u16 f1c;
    u8 f1e;
} S;
extern "C" {
void func_020bc488();
void func_020bfab8(u16, s32);
void func_020bfaf4(u8, u16, s32);
void func_020c012c();
void func_020c0510(s32, s32);
extern s8 data_0218aa30[];
extern S data_021c0eec;
void func_020bfeb8(s32 arg0) {
    s8 *sp0;
    s32 m;
    data_021c0eec.f14 = arg0 < 10;
    data_021c0eec.f16 = 0xFF;
    data_021c0eec.f17 = 0xFF;
    data_021c0eec.f18 = 0;
    data_021c0eec.f1e = 0;
    sp0               = data_0218aa30;
    func_020bc488();
    func_020c012c();
    if (data_021c0eec.f14 != 0) {
        m = (((VC1 *) &sp0)->v2() / 25) % 60;
        func_020c0510((((VC1 *) &sp0)->v2() / 1500) % 24, m);
    } else {
        data_021c0eec.f19 = 0;
        data_021c0eec.f1a = 0;
        data_021c0eec.f1c = 0;
    }
    func_020bfab8(data_021c0eec.f1c, 1);
    func_020bfaf4(data_021c0eec.f19, data_021c0eec.f1a, 1);
}
}
