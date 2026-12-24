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
M2C_UNK func_02016c80(...);                      
s32 func_020a2a14(...);               
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abe58(...); 
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7848(...);           

void func_ov071_022217ac(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x6C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x6C)))->v();
    }
    if (func_020aa570(arg0 + 0x74) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x74)))->v();
    }
    func_020abcc4(sp8, arg0 + 0x3C);
    temp_r5 = (s32) (func_020a2a14(sp8, arg0 + 0x34));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020ad194(arg0 + 0x3C);
        func_020b7848(sp0, arg0 + 0x34);
        func_020abe58(arg0 + 0x3C, sp0, 0, 0);
        func_02016c74(sp0);
    }
    func_02016c80(arg0 + 0x80);
}
}
