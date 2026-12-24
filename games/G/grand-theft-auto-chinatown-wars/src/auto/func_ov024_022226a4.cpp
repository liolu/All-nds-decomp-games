/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a2b10(...);                       
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abc80(...);                 
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abe00(...);                 
M2C_UNK func_020abf54(...);                 
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020acf00(...);                 
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020af454(...);                            
s32 func_ov024_02222688(...);                    

void func_ov024_022226a4(s8 *arg0) {
    s32 sp18[2];
    s32 temp_r5;

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x34) = (s8) (1);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_ov024_02222688(arg0) != 0) {
        func_020ad194(arg0 + 0x1C);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020abc80(arg0 + 0x1C, 0);
        func_020abf54(arg0 + 0x1C, 0x64);
        func_020abe00(arg0 + 0x1C, 0);
        func_020acf00(arg0 + 0x1C, 0xD);
        func_020abcc4(sp18, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a2b10(sp18));
        func_02016c74(sp18);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
        } else {
            func_020ac9dc(arg0 + 0x1C, 0x100000);
        }
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
