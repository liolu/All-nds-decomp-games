#include "m2c.h"
struct VC3 {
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
    virtual u8 *v(s32, s32);
};
extern "C" {
s32 func_02097eb0(...);
extern M2C_UNK data_0211018c;
s32 func_02071078(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;
    u8 *var_r0;

    temp_r0 = func_02097eb0(&data_0211018c, (s32) (s16) arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    var_r0 = ((VC3 *) (arg0))->v(arg1, 0);
    if (var_r0 == 0) {
        return 0;
    }
    var_r2 = 0;
    if (temp_r0 > 0) {
        do {
            if (M2C_FIELD(var_r0, u8 *, 0x10) != arg1) {
                return 0;
            }
            var_r2 += 1;
            var_r0 += 0x14;
        } while (var_r2 < temp_r0);
    }
    return temp_r0;
}
}
