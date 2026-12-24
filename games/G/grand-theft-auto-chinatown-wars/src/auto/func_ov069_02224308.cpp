/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov069_022271b0;

void func_ov069_02224308(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_02002008(spC, 1);
        func_02002008(sp10, 5);
        func_020a3818(sp14, &data_ov069_022271b0);
        func_020b7f50(arg0 + 0x60, sp14, 0, 1, 0x20000021, sp10, spC);
        func_020b7d30(arg0 + 0x60, 0xF);
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    }
}
}
