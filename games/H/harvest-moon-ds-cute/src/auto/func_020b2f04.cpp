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
extern char data_02176d10[];
extern G data_021cfa78;
extern u8 func_020aedd0(void);
extern void func_020b2c90(s32);
extern void func_020b3074(s32, s32);
extern void func_020b261c(s32, s32);
extern void func_020b2658(s32, s32, s32);
void func_020b2f04(s32 a) {
    void *o = data_02176d10;
    u32 h;
    u32 m;
    s32 w;
    h = (((V *) &o)->v2() / 1500) % 24;
    m = (((V *) &o)->v2() / 25) % 60;
    w = func_020aedd0();
    if (data_021cfa78.b1e != 0) {
        w = data_021cfa78.b1f;
        h = data_021cfa78.b20;
        m = 0;
    }
    data_021cfa78.b16 = h;
    data_021cfa78.b17 = m;
    func_020b2c90(w);
    if (a != 0) {
        if (data_021cfa78.b14 != 0) {
            func_020b3074(h, m);
        } else {
            data_021cfa78.b19 = 0;
            data_021cfa78.h1a = 0;
            data_021cfa78.h1c = 0;
        }
        func_020b261c(data_021cfa78.h1c, 1);
        func_020b2658(data_021cfa78.b19, data_021cfa78.h1a, 1);
        return;
    }
    if (data_021cfa78.b15 == 0) {
        return;
    }
    func_020b3074(h, m);
    func_020b261c(data_021cfa78.h1c, 1);
    func_020b2658(data_021cfa78.b19, data_021cfa78.h1a, 1);
}
}
