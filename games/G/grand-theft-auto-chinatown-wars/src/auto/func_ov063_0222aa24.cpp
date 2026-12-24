/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a297c(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
M2C_UNK func_020a6ff0(...);                         
M2C_UNK func_020a7298(...);                    
s32 func_020a74d8(...);                       
s32 func_020a7508(...);                             
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abe24(...);    
M2C_UNK func_020aced0(...);                         
M2C_UNK func_020ad194(...);                         
s32 func_ov063_0222c5d8(...);                          
extern M2C_UNK data_ov063_0222e5a4;

void func_ov063_0222aa24(s8 *arg0, s32 arg1) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0xC) != 0) {
        if (func_020a7508(arg0 + 0xC) != 0) {
            func_020a6ff0(arg0 + 0xC);
        }
        if (func_020a6f30(arg0 + 0xC) != 0) {
            if (func_ov063_0222c5d8() == 5) {
                func_020a7298(arg0 + 0xC, 0);
            }
            func_020ad194(arg0 + 0xC);
            func_020aced0(arg0 + 0xC);
            if (arg1 != 0) {
                func_020abcc4(sp8, arg0 + 0xC);
                temp_r5 = (s32) (func_020a74d8(sp8));
                func_02016c74(sp8);
                if (temp_r5 != 0) {
                    func_020a3818(sp1C, &data_ov063_0222e5a4);
                    func_020abe24(arg0 + 0xC, sp1C, 1, 1);
                } else {
                    func_020a3818(sp10, &data_ov063_0222e5a4);
                    func_020abd84(arg0 + 0xC, sp10, 1);
                }
            }
        }
        if (func_020a74d8(arg0 + 0xC) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xC)))->v();
            func_020a297c(sp0);
            func_020abc28(arg0 + 0xC, sp0);
            func_02016c68(sp0);
        }
    }
}
}
