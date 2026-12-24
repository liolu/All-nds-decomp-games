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
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void v();
};
extern "C" {
M2C_UNK func_ov118_02239cdc(...);               
M2C_UNK func_ov118_02239d30(...);               
extern M2C_UNK data_021e1a3c;

void func_ov118_0223a900(void) {
    s8 **temp_r4;

    temp_r4 = (s8 **) (M2C_FIELD(&data_021e1a3c, s8 ***, 4));
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s8 *, 0x720) = (s8) (1);
    }
    if ((M2C_FIELD(temp_r4, u8 *, 0x265) != 0) && (M2C_FIELD(temp_r4, s32 *, 0x24C) == 0)) {
        func_ov118_02239d30(temp_r4);
    } else if ((M2C_FIELD(temp_r4, u8 *, 0x169) != 0) && (M2C_FIELD(temp_r4, s32 *, 0x150) == 0)) {
        func_ov118_02239cdc(temp_r4);
    }
    ((VC0 *) (temp_r4))->v();
}
}
