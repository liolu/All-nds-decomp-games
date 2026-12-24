/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_ov094_02222874(...);              
s32 func_ov094_02223918(...);               
M2C_UNK func_ov094_02223bdc(...);              
M2C_UNK func_ov094_02223c04(...);                      
s32 func_ov094_02223c48(...);                          
M2C_UNK func_ov094_02224338(...);                
extern M2C_UNK data_021ec7a8;

void func_ov094_02223b18(s8 *arg0) {
    s32 var_r4;

    func_ov094_02223bdc(arg0 + 0x360, 1);
    func_020a80cc(&data_021ec7a8, 1);
    if (M2C_FIELD(arg0, u8 *, 0x3AC) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1, 1, 1);
    }
    M2C_FIELD(arg0, u8 *, 0x3AC) = (u8) (1U);
    func_ov094_02224338(arg0);
    var_r4 = (s32) (0);
    do {
        func_ov094_02223918(arg0 + 0x3BC, var_r4);
        func_ov094_02223c04();
        func_ov094_02223918(arg0 + 0x3BC, var_r4);
        if (func_ov094_02223c48() == 0) {
            func_ov094_02222874(func_ov094_02223918(arg0 + 0x3BC, var_r4), 1);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    if (func_020aa570(arg0 + 0x394) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x394)))->v();
    }
}
}
