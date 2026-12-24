/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7b9c(...);                    
M2C_UNK func_020bcda8(...);              
M2C_UNK func_020bde58(...);         
M2C_UNK func_ov110_022221d0(...);                   
M2C_UNK func_ov110_02222790(...);                   
M2C_UNK func_ov110_022227c8(...);                   
extern M2C_UNK data_021ebfe9;

void func_ov110_02222728(s8 *arg0) {
    func_020af454();
    func_020bcda8(&data_021ebfe9, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_ov110_022221d0(arg0 + 0x94);
    func_ov110_02222790(arg0 + 0xF4);
    func_ov110_022227c8(arg0 + 0x168);
    if (func_020a74d8(arg0 + 0x80) != 0) {
        if (func_020a6f30(arg0 + 0x80) != 0) {
            func_020b7b9c(arg0 + 0x80, 1);
        }
        ((VC0 *) (((s8 *) arg0 + 0x80)))->v();
    }
}
}
