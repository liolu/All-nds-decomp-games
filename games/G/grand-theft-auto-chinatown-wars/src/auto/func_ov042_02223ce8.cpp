/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                             
s32 func_020aa5f0(...); 
extern M2C_UNK data_ov042_02225af8;

void func_ov042_02223ce8(s8 *arg0, s32 arg1) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r7;
    s32 var_r6;

    if (func_020a74d8(arg0 + 0x790) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
            if (arg1 != 0) {
                func_020a72ac(arg0 + 0x790, 0);
                return;
            }
            ((VC1 *) (((s8 *) arg0 + 0x790)))->v();
            return;
        }
        func_020a14b8(sp10);
        func_02002008(spC, 0x3C);
        func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov042_02225af8 + (0xC * M2C_FIELD(arg0, s32 *, 0xDC))));
        func_020a1694(sp10, sp18, spC);
        var_r7 = (s32) (0);
        var_r6 = (s32) (0);
        if (arg1 == 0) {
            func_020a6b2c(sp0, arg0 + 0x790);
            var_r7 = (s32) (1);
            func_02001970(sp8, 0x1000);
            if (func_020aa5f0(sp10, sp0, sp8) != 0) {
                var_r6 = (s32) (1);
            }
        }
        if (var_r7 != 0) {
            func_020a6bcc(sp0);
        }
        if (var_r6 != 0) {
            func_020a72ac(arg0 + 0x790, 0);
        } else {
            ((VC0 *) (((s8 *) arg0 + 0x790)))->v();
        }
        func_020a17c8(sp10);
    }
}
}
