/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void ** v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v();
};
struct VC2 {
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
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void ** v();
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
void func_02052f54(...);
extern M2C_UNK data_021e1a3c;
extern s8 ** data_021eb1d4;

void func_ov007_02221c0c(void) {
    s8 **temp_r4;

    M2C_FIELD(data_021eb1d4, s32 *, 0x1C) = (s32) (0);
    func_02052f54((s32) &data_021e1a3c, 7, 0);
    temp_r4 = (s8 **) (data_021eb1d4);
    if (temp_r4 != NULL) {
        ((VC3 *) (((VC2 *) (temp_r4))->v()))->v();
        ((VC1 *) (((VC0 *) (temp_r4))->v()))->v();
    }
}
}
