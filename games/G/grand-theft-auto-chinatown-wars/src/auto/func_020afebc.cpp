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
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
s32 func_020ad50c(...);                       
s32 func_020ad92c(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020afa3c(...);                 
s32 func_020aff90(...);                          
M2C_UNK func_020b1d8c(...);                 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8d74(...);                 
M2C_UNK func_020bf128(...);        
extern M2C_UNK data_02162168;
extern M2C_UNK data_02162338;
extern M2C_UNK data_02162378;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020afebc(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020aff90(arg0) != 0) || (func_020a6f30(&data_021ec67c) == 0) || (func_020ad92c(&data_021ec67c) == 0) || (func_020ad50c(&data_021ec67c) == 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_02162338));
        return;
    }
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp10));
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02162378));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
        return;
    }
    func_020afa3c(arg0, 1);
    ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    func_020b1d8c(arg0, 1);
    func_020b8d74(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0x60));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162168));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
