/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a1674(...);                    
s32 func_020a74d8(...);                       
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020adcc0(...);              
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov107_0222631c(...);                   
M2C_UNK func_ov107_02226568(...);                   
M2C_UNK func_ov107_02229d7c(...);                      
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov107_02229fe0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov107_02229d7c();
    func_ov107_02226568(arg0 + 0x5F4);
    func_ov107_0222631c(arg0 + 0x1BC);
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b8618(sp0, 1);
        func_02016c74(sp0);
    }
    func_020a1664(arg0 + 0x658, 0);
    func_020adcc0(&data_021ec67c, 0);
    func_020a1674(arg0 + 0x650, 0);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
}
}
