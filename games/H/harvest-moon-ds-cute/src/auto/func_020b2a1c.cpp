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
void func_020aedd0();
void func_020b261c(u16, s32);
void func_020b2658(u8, u16, s32);
void func_020b2c90();
void func_020b3074(s32, s32);
extern s8 data_02176d10[];
extern S data_021cfa78;
void func_020b2a1c(s32 arg0) {
    s8 *sp0;
    s32 m;
    data_021cfa78.f14 = arg0 < 10;
    data_021cfa78.f16 = 0xFF;
    data_021cfa78.f17 = 0xFF;
    data_021cfa78.f18 = 0;
    data_021cfa78.f1e = 0;
    sp0               = data_02176d10;
    func_020aedd0();
    func_020b2c90();
    if (data_021cfa78.f14 != 0) {
        m = (((VC1 *) &sp0)->v2() / 25) % 60;
        func_020b3074((((VC1 *) &sp0)->v2() / 1500) % 24, m);
    } else {
        data_021cfa78.f19 = 0;
        data_021cfa78.f1a = 0;
        data_021cfa78.f1c = 0;
    }
    func_020b261c(data_021cfa78.f1c, 1);
    func_020b2658(data_021cfa78.f19, data_021cfa78.f1a, 1);
}
}
