/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8bfc(...);                 
M2C_UNK func_020c1214(...); 
M2C_UNK func_ov101_02227120(...);                
M2C_UNK func_ov101_0222738c(...);           
M2C_UNK func_ov101_02227690(...);                
M2C_UNK func_ov101_022276cc(...);                      
M2C_UNK func_ov101_022276fc(...);                      
extern M2C_UNK data_021ebfe9;

void func_ov101_022275c0(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    func_ov101_02227120(arg0);
    func_ov101_02227690(arg0 + 0x19C4);
    if (func_020a74d8(arg0 + 0x1F4) != 0) {
        if (func_020a6f30(arg0 + 0x1F4) != 0) {
            func_020b8bfc(arg0 + 0x1F4, 0x64);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1F4)))->v();
    }
    if (func_020a74d8(arg0 + 0x458) != 0) {
        func_020ad6bc(arg0 + 0x458);
    }
    var_r4 = (s32) (0);
    do {
        func_ov101_0222738c(arg0 + 0x5C, var_r4);
        func_ov101_022276cc();
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = (s32) (0);
    do {
        func_ov101_0222738c(arg0 + 0x5C, var_r4_2);
        func_ov101_022276fc();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_020c1214(&data_021ebfe9, 0xC, 0x64, 0x64, 0);
    func_020c1214(&data_021ebfe9, 5, 0x64, 0x64, 0);
    func_020c1214(&data_021ebfe9, 7, 0x64, 0x64, 0);
}
}
