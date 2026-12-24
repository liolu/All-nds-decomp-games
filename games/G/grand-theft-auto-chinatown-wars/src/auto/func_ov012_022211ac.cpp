/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_020a74d8(...);                          
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020ab174(...);        
M2C_UNK func_020ace18(...);           
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020ad8fc(...);              
M2C_UNK func_020ae0d8(...);                   
s32 func_020ae104(...);                       
M2C_UNK func_020b4680(...);              
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02224590;
extern M2C_UNK data_ov012_02224598;

void func_ov012_022211ac(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_02016c80(arg0 + 0xA4);
    if (func_020aa570(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    if (func_020ae104(&data_021ec67c) == 0) {
        func_020ae0d8(&data_021ec67c);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            M2C_FIELD(arg0, s8 *, 0x92) = (s8) (1);
            func_02016c80(arg0 + 0xAC);
            func_020ad8fc(&data_021ec67c, 0xA);
            func_020b4680(&data_021ebfe1, 0xA);
            func_020ad0d0(arg0 + 0x1C, 0, 0, 1);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov012_02224598));
            func_020ace18(arg0 + 0x1C, sp18);
            func_02002a58(sp18);
        }
    } else {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_02224590));
        func_020ab174(&data_021ebfe3, sp10);
        func_02002a58(sp10);
    }
}
}
