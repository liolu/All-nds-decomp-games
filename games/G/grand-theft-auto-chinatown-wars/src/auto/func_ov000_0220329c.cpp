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
struct VC3 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020170a4(...);                         
s32 func_020a1988(...);                             
M2C_UNK func_020a1a2c(...);               
M2C_UNK func_020a1a68(...);               
M2C_UNK func_020a22a0(...);          
s32 func_020a2a14(...);               
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abbf4(...);              
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b7dd0(...);                 
M2C_UNK func_020b8494(...); 
M2C_UNK func_020b8cec(...);                 
M2C_UNK func_020c0b4c(...);              
M2C_UNK func_ov000_02203910(...);                
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216d6c;

void func_ov000_0220329c(s8 *arg0, s32 arg1) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 temp_r5;

    func_020af454();
    if (arg1 != 0) {
        func_020170a4(0);
        func_020a1a68(func_020a1988(0), 0, 0);
        func_020a1a2c(func_020a1988(0), 0, 0);
        func_020c0b4c(&data_021ebfe9, 0);
        func_020c0b4c(&data_021ebfe9, 1);
        func_020a22a0(func_020a1988(0), 0xF, 1, 0);
    }
    func_ov000_02203910(arg0);
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020abcc4(sp1C, &data_021ec67c);
        temp_r5 = (s32) (func_020a2a14(sp1C, arg0 + 0x30));
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_020b8cec(arg0 + 0x30, 1);
            func_02002008(sp18, 1);
            func_020b8494(arg0 + 0x30, 1, 0x21, sp18);
        }
        func_020a7004(arg0 + 0x30, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020b7dd0(arg0 + 0x30, 1);
        ((VC3 *) (((s8 *) arg0 + 0x30)))->v();
    }
    if (func_020a74d8(arg0 + 0x28) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020aa570(arg0 + 0x44) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020aa570(arg0 + 0x50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = (u8) (0U);
        func_020abbf4(&data_021ebfe3, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d6c));
}
}
