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
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_02044154(s8 *arg0, s8 **arg1) {
    u32 temp_r0;
    s8 **temp_r0_2;
    s8 **var_r4;

    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x14));
    var_r4  = (s8 **) (arg1);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 10:
        case 11:
        case 12:
        case 13:
            return (s32) (0);
        case 15:
            return (s32) (7);
        case 4:
        case 6:
        case 7:
        case 16:
            return (s32) (3);
        case 17:
            return (s32) (4);
        case 8:
            if ((var_r4 == NULL) || ((u32) (((VC1 *) (var_r4))->v() - 0x36) > 1U)) {
                var_r4 = (s8 **) (NULL);
            }
            if (var_r4 != NULL) {
                temp_r0_2 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0));
                if ((temp_r0_2 != NULL) && (((VC0 *) (temp_r0_2))->v() != 0)) {
                    return (s32) (2);
                }
            }
            return (s32) (5);
        case 9:
            return (s32) (5);
        case 21:
            return (s32) (0);
        case 14:
            return (s32) (6);
        case 18:
            return (s32) (8);
        default:
            return (s32) (3);
    }
}
}
