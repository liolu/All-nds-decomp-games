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
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);               
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020abf54(...);                 
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe9;

void func_ov098_02223a70(s8 *arg0, s32 arg1) {
    s32 sp0[2];

    if (arg1 != 0) {
        func_020bceb8(sp0, &data_021ebfe9, 5, 0);
        func_020abc28(arg0 + 0x1C, sp0);
        func_02016c68(sp0);
        func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
        func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
        func_020a719c(arg0 + 0x1C, 0);
        func_020abf54(arg0 + 0x1C, 0xA);
        func_020ac40c(arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s8 *, 0x34) = (s8) (1);
        ((VC0 *) (arg0))->v();
        return;
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x34) = (s8) (0);
}
}
