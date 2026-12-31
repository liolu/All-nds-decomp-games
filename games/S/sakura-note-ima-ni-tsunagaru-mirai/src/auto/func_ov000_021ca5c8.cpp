/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
};
extern "C" {
extern s8 data_021c1518[];
void func_02062944(s8 *);
void func_02057f50(s8 *);
void func_01ffebd8(...);
void func_ov000_021ca5c8(s8 *arg0) {
    for (;;) {
        ((VC0 *) (arg0))->d25();
        func_02062944(arg0);
        if (((u32) (*(u32 *) (data_021c1518 + 0x1C)) << 0x15) >> 0x1F != 0) {
            func_02057f50(arg0);
        }
        func_01ffebd8(*(s32 *) ((u8 *) arg0 + 0x378));
    }
}
}
