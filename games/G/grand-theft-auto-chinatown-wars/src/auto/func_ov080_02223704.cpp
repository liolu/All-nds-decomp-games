/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7790(...);   
s32 func_020aa570(...);                             
s32 func_020aa5f0(...);       
M2C_UNK func_020b61e8(...);   
s32 func_020b7be4(...);                             
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_ov080_0222207c(...); 
M2C_UNK func_ov080_0222366c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02228a78;
extern M2C_UNK data_ov080_02228a84;
extern M2C_UNK data_ov080_022290e8;
extern M2C_UNK data_ov080_022292e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02223704(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    if (func_020aa570(arg0 + 0x3C) == 0) {
        func_020a3818(sp1C, &data_ov080_02228a84);
        func_020a3818(sp28, &data_ov080_02228a78);
        func_ov080_0222207c(arg0 + 0x3C, sp28, sp1C);
    }
    if (func_020aa570(arg0 + 0x3C) != 0) {
        func_020a6b2c(sp14, &data_021ec67c);
        func_02001970(sp10, 0x1000);
        if (func_020aa5f0(arg0 + 0x3C, sp14, sp10) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_020a6bcc(sp14);
        if (var_r5 != 0) {
            func_ov080_0222366c(arg0);
            func_02016c80(arg0 + 0x50);
        } else {
            if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020b7be4(arg0 + 0x1C) > 0)) {
                func_020b7cc0(arg0 + 0x1C, func_020b7be4(arg0 + 0x1C) - 2);
                func_02016c80(arg0 + 0x48);
            }
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov080_022290e8));
            func_020a7790(&data_021ec67c, arg0 + 0x3C, sp8);
            func_02002a58(sp8);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_022292e8));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
