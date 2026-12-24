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
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual s32 v();
};
extern "C" {
s8 **func_020224c0(...);                       
s32 func_02022ad8(...);                  
M2C_UNK func_020db708(...);         
M2C_UNK func_020e8b48(...);            
s32 func_020ec980(...);                          
extern M2C_UNK data_021de1d8;

s32 func_020ebbb0(s8 *arg0, s8 **arg1) {
    s32 var_r0;
    s8 **var_r4;

    var_r4 = (s8 **) (arg1);
    var_r0 = (s32) (((VC2 *) (arg0))->v());
    if ((var_r0 == 0) && ((func_020224c0(arg0) == NULL) || !(8 & M2C_FIELD(arg0, u16 *, 0x4E)) || (var_r0 = ((VC1 *) (func_020224c0(arg0)))->v() - 0x16, (var_r0 != 0)))) {
        func_020e8b48(arg0, 1, 0x12C);
        if (var_r4 != NULL) {
            if ((var_r4 == NULL) || ((((VC0 *) (var_r4))->v() - 0x37) != 0)) {
                var_r4 = (s8 **) (NULL);
            }
            if (var_r4 != NULL) {
                func_020db708((s8 *) var_r4 + 0x298, 0x16, arg0 + 0x30);
            }
        }
        var_r0 = (s32) (func_020ec980(arg0));
        if (var_r0 != 0) {
            var_r0 = (s32) (func_02022ad8(&data_021de1d8, func_020ec980(arg0) + 0x52));
        }
    }
    return (s32) (var_r0);
}
}
