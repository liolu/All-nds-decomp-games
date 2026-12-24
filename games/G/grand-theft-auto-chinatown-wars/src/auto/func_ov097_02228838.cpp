/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a2488(...);                             
M2C_UNK func_020a257c(...);                         
s32 func_020a74d8(...);                          
M2C_UNK func_020abf54(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b44e8(...);              
M2C_UNK func_020bde74(...);         
M2C_UNK func_020be32c(...);                   
M2C_UNK func_ov097_0222672c(...);              
M2C_UNK func_ov097_022281d8(...);                   
M2C_UNK func_ov097_02228924(...);                   
M2C_UNK func_ov097_0222892c(...);                   
M2C_UNK func_ov097_02228990(...);              
M2C_UNK func_ov097_022289f0(...);                   
M2C_UNK func_ov097_0222c6a8(...);                
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov097_02228838(s8 *arg0) {
    s32 var_r4;
    s32 var_r6;

    func_020af454();
    func_ov097_02228924(arg0 + 0x2484);
    func_020abf54(&data_021ec67c, 0x64);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020be32c(&data_021ebfe9);
    func_020b44e8(&data_021ebfe8, 0);
    var_r6 = (s32) (0);
    var_r4 = (s32) (arg0 + 0x44C);
    do {
        func_ov097_0222892c(var_r4);
        var_r6 += 1;
        var_r4 += 0x8C;
    } while (var_r6 < 3);
    func_ov097_02228990(arg0 + 0x2438, 1);
    func_ov097_022281d8(arg0 + 0x20E0);
    func_ov097_022289f0(arg0 + 0x5F0);
    if (func_020a2488(arg0 + 0x2518) != 0) {
        func_020a257c(arg0 + 0x2518);
    }
    func_ov097_0222672c(arg0 + 0x1398, 1);
    func_ov097_0222672c(arg0 + 0x1A3C, 1);
    if (func_020a74d8(arg0 + 0x251C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x251C)))->v();
    }
    if (func_020a74d8(arg0 + 0x2524) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2524)))->v();
    }
    func_ov097_0222c6a8(arg0);
}
}
