/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a6c54(...);                  
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020aabd0(...);                      
M2C_UNK func_020aabfc(...);                 
s32 func_020aac08(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abe24(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b785c(...);           
M2C_UNK func_020b8618(...);                    
extern M2C_UNK data_021ec67c;

void func_ov070_02227174(s8 *arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x20) != 0) {
        if (arg1 == 1) {
            func_020abcc4(sp8, &data_021ec67c);
            temp_r5 = (s32) (func_020a6c54(sp8, arg0 + 0x20));
            func_02016c74(sp8);
            if (temp_r5 != 0) {
                func_020a6cf8(sp10, arg0 + 0x20);
                func_020abe24(&data_021ec67c, sp10, 1, 1);
            }
            func_020a72ac(arg0 + 0x20, 0);
        } else {
            func_020b8618(arg0 + 0x20, 1);
            ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
            func_020a2a28(sp0);
            func_020b785c(arg0 + 0x20, sp0);
            func_02016c74(sp0);
        }
    }
    if (func_020aac08(arg0 + 0x1C) != 0) {
        func_020aabfc(arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s8 *, 0x51) = (s8) (0);
        func_020aabd0(arg0 + 0x1C);
    }
}
}
