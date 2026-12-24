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
M2C_UNK func_020170a4(...);                         
s32 func_020a1988(...);                             
M2C_UNK func_020a1998(...);               
M2C_UNK func_020a21a8(...);          
s32 func_020a74d8(...);                       
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b8618(...);              
extern M2C_UNK data_0215897c;
extern M2C_UNK data_0215898c;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_02017d7c(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x20) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
    func_020170a4(1);
    func_020a8454(&data_021ec7a8);
    func_020a1998(func_020a1988(0), 1, 0);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp10));
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b8618(sp8, 1);
        func_02016c74(sp8);
        func_020ad0d0(&data_021ec67c, 0, 1, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_0215898c));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_0215897c));
}
}
