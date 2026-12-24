/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov078_0222494c(...);                

void func_ov078_02224860(s8 *arg0, s32 arg1) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_ov078_0222494c(arg0);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ac2c0(sp10, arg0 + 0x1C);
        if (func_020a2488(sp10) != 0) {
            func_020b400c(sp8, arg0 + 0x1C);
            func_020a25d0(sp10, sp8);
            func_020a2660(sp8);
        }
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020ad194(arg0 + 0x1C);
            if (arg1 == 0) {
                func_020abcc4(sp0, arg0 + 0x1C);
                temp_r4 = (s32) (func_020a74d8(sp0));
                func_02016c74(sp0);
                if (temp_r4 != 0) {
                    func_020a72ac(arg0 + 0x1C, 0);
                } else {
                    func_020abf64(arg0 + 0x1C, 1);
                    func_020abf90(arg0 + 0x1C, 0);
                    func_020ac9dc(arg0 + 0x1C, 0x100000);
                    ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
                }
            }
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
        func_020a2a74(sp10);
    }
}
}
