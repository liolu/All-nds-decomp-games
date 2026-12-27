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
void func_020c7364();
void func_020ca994(u16, s32);
void func_020ca9d0(u8, u16, s32);
void func_020cb008();
void func_020cb3ec(s32, s32);
extern s8 data_02195b68[];
extern S data_021cbaec;
void func_020cad94(s32 arg0) {
    s8 *sp0;
    s32 m;
    data_021cbaec.f14 = arg0 < 10;
    data_021cbaec.f16 = 0xFF;
    data_021cbaec.f17 = 0xFF;
    data_021cbaec.f18 = 0;
    data_021cbaec.f1e = 0;
    sp0               = data_02195b68;
    func_020c7364();
    func_020cb008();
    if (data_021cbaec.f14 != 0) {
        m = (((VC1 *) &sp0)->v2() / 25) % 60;
        func_020cb3ec((((VC1 *) &sp0)->v2() / 1500) % 24, m);
    } else {
        data_021cbaec.f19 = 0;
        data_021cbaec.f1a = 0;
        data_021cbaec.f1c = 0;
    }
    func_020ca994(data_021cbaec.f1c, 1);
    func_020ca9d0(data_021cbaec.f19, data_021cbaec.f1a, 1);
}
}
