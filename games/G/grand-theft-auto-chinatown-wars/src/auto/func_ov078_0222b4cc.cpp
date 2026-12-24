/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_ov078_0222b528(...);                      
M2C_UNK func_ov078_0222b89c(...);                   
M2C_UNK func_ov078_0222b91c(...);                   
M2C_UNK func_ov078_0222b984(...);   
M2C_UNK func_ov078_0222b994(...);   
M2C_UNK func_ov078_0222b9fc(...);                   
M2C_UNK func_ov078_0222cfcc(...);                   

void func_ov078_0222b4cc(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_ov078_0222b528();
    func_ov078_0222b89c(arg0);
    func_ov078_0222b91c(arg0);
    var_r4 = (s32) (0);
    do {
        func_ov078_0222b984(sp0, arg0 + 0xB0, var_r4);
        func_ov078_0222b994(arg0 + 0x29C, var_r4, sp0);
        func_02016c74(sp0);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov078_0222b9fc(arg0 + 0x29C);
    func_ov078_0222cfcc(arg0 + 0x29C);
}
}
