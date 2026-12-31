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
    virtual s32 v();
};
extern "C" {
s32 func_02057e04(s32);
s32 func_02058024(s32);
extern s32 data_021c163c;
typedef struct { u32 _p : 10; u32 f : 1; } BF_u32_10_1;
typedef struct { u32 _p : 2; u32 f : 1; } BF_u32_2_1;
typedef struct { u32 f : 1; } BF_u32_0_1;

s32 func_ov000_021d119c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    temp_r0 = func_02057e04(arg0);
    switch (temp_r0) {
    case 0:
    case 1:
        if ((func_02058024(arg0) != 0) || ((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_2_1 *) &(data_021c163c))->f) == 0)) {
            var_r4 = 1;
        }
        break;
    case 2:
        if ((func_02058024(arg0) != 0) || ((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_10_1 *) &(data_021c163c))->f) == 0)) {
            var_r4 = 1;
        }
        break;
    }
    if (((VC0 *) arg0)->v() != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
}
