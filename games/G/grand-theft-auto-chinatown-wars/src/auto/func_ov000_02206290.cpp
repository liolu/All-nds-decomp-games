/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a80f8(...);                   
M2C_UNK func_020a829c(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020bfe4c(...);              
M2C_UNK func_ov000_02205ca8(...);           
M2C_UNK func_ov000_02205dac(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov000_02206290(s8 *arg0) {
    if (func_020aa570(arg0 + 0x88) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x88)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x7B) != 0) {
        func_020a829c(&data_021ec7a8);
        func_020a80f8(&data_021ec7a8);
        func_020bfe4c(&data_021ebfe9, 0);
        M2C_FIELD(arg0, u8 *, 0x7B) = (u8) (0U);
        func_ov000_02205ca8(arg0, 1);
    }
    func_ov000_02205dac(arg0);
}
}
