#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Sub {
    u8 p0[2];
    s8 a2;
    u8 p3;
    s8 a4;
    s8 a5pad[0x10];
    s8 c15;
    u8 p16[7];
    s8 c1d;
};
struct Ent {
    s32 x[3];
};
struct Self {
    s32 ent[0x54];
    Sub *sub;
};
extern "C" {
extern char data_0218aa30[];
extern u8 *data_021c0e20;
extern void func_020d9898(s32);
extern void func_020d99c0(s32, s32, void *);
extern void func_020d8ec8(void *);
void func_020d9044(s32 *arg0, s32 arg1) {
    s32 idx = arg1 - 0x53;
    s8 *p   = *(s8 **) ((u8 *) arg0 + 0x150);
    void *o;
    u32 t;
    s8 *q;
    p[0x15] = p[0x15] + 1;
    func_020d9898(arg0[idx]);
    o = data_0218aa30;
    t = (((V *) &o)->v2() / 1500) % 24;
    q = *(s8 **) ((u8 *) arg0 + 0x150);
    if (q[2] == (data_021c0e20 + idx * 0xC)[0x5A55] && q[0x1d] == 1 && t > 5 && t < 0x15) {
        func_020d99c0(arg0[idx], (q + q[4])[5], q + 0x1C);
        return;
    }
    func_020d8ec8(arg0);
}
}
