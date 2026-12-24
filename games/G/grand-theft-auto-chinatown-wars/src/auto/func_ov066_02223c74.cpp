/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov066_02222a18(...);                      
s32 func_ov066_02223654(...);                          
M2C_UNK func_ov066_022237c4(...);           
M2C_UNK func_ov066_02223d24(...);                
extern M2C_UNK data_021ec67c;

void func_ov066_02223c74(s8 *arg0) {
    s32 sp0[2];
    s8 *temp_r4;
    s32 var_r5;

    func_020af454();
    func_ov066_02223d24(arg0);
    if (func_020a74d8(arg0 + 0x180) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x180)))->v();
    }
    var_r5 = (s32) (0);
    temp_r4 = (s8 *) (arg0 + 0x3C);
    do {
        func_ov066_022237c4(temp_r4, var_r5);
        if (func_ov066_02223654() != 0) {
            func_ov066_022237c4(temp_r4, var_r5);
            func_ov066_02222a18();
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if ((func_020a6f30(arg0 + 0x1C) != 0) && (func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020b400c(sp0, &data_021ec67c);
            func_020aca90(arg0 + 0x1C, sp0, 0x20100000);
            func_020a2660(sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
