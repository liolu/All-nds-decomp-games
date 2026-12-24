/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov070_0222bc1c(...); 
M2C_UNK func_ov070_0222bca8(...);              
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f760;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222bba8(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x55000);
    if (func_ov070_0222bc1c(arg0 + 0x1174, spC, sp8) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_020a6bcc(spC);
    if (var_r5 != 0) {
        func_ov070_0222bca8(arg0 + 0x1174, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f760));
    func_020b61e8(&data_021ebfe2, 0x28, sp0);
    func_02002a58(sp0);
}
}
