/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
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
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void ** v();
};
extern "C" {
s32 func_02044778(...);                          
s32 func_02044794(...);                          

s32 func_02044798(s8 *arg0) {
    s8 **temp_r0;
    s8 **var_r4;
    s8 *var_r0;

    temp_r0 = (s8 **) (((VC2 *) (arg0))->v());
    var_r4 = (s8 **) (temp_r0);
    if ((var_r4 == NULL) || ((u32) (((VC1 *) (temp_r0))->v() - 0x29) > 0xCU)) {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 != NULL) {
        return (s32) (0);
    }
    if ((arg0 != NULL) && ((((VC0 *) (arg0))->v() - 0x37) == 0)) {
        var_r0 = (s8 *) (arg0);
    } else {
        var_r0 = (s8 *) (NULL);
    }
    if (var_r0 != NULL) {
        return (s32) (0);
    }
    if ((0xD & M2C_FIELD(arg0, u8 *, 0x59)) != 0xC) {
        return (s32) (0);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x50) << 0x1F) >> 0x1F) == 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x95) == 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x96) != 0) {
        return (s32) (0);
    }
    if (func_02044794(arg0) != 0) {
        return (s32) (0);
    }
    if (func_02044778(arg0) == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
