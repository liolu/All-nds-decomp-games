/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a723c(...);              
s32 func_020a74d8(...);                       
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020af480(...);       
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov070_022293f0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f228;
extern M2C_UNK data_ov070_0222f230;

void func_ov070_0222a6b8(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020ada7c(&data_021ec67c, 0, 1);
    func_ov070_022293f0(sp18, arg0 + 0x1174);
    func_020b8618(sp18, 1);
    func_02016c74(sp18);
    func_ov070_022293f0(sp10, arg0 + 0x1174);
    func_020a723c(sp10, 2);
    func_02016c74(sp10);
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020ad0d0(&data_021ec67c, 1, 0, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f230));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f228));
}
}
