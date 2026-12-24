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
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                             
s32 func_020aa5f0(...); 
M2C_UNK func_ov046_02222b0c(...);                   
extern M2C_UNK data_ov046_02225a70;

void func_ov046_02223b90(s8 *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_ov046_02222b0c(arg0 + 0x274);
    if (func_020a74d8(arg0 + 0x2DC) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) < 2) {
            if (func_020a6f30(arg0 + 0x2DC) != 0) {
                func_020a72ac(arg0 + 0x2DC, 1);
                return;
            }
            func_020a14b8(sp10);
            func_02002008(spC, 0x3C);
            func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov046_02225a70 + (0xC * M2C_FIELD(arg0, s32 *, 0xEC))));
            func_020a1694(sp10, sp18, spC);
            func_020a6b2c(sp4, arg0 + 0x2DC);
            func_02001970(sp0, 0x1000);
            temp_r5 = (s32) (func_020aa5f0(sp10, sp4, sp0));
            func_020a6bcc(sp4);
            if (temp_r5 != 0) {
                func_020a72ac(arg0 + 0x2DC, 1);
            } else {
                ((VC1 *) (((s8 *) arg0 + 0x2DC)))->v();
            }
            func_020a17c8(sp10);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x2DC)))->v();
    }
}
}
