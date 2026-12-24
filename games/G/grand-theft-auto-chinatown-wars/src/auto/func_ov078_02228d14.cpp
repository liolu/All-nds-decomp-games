/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa5f0(...); 
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b8618(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_0222fe14;
extern M2C_UNK data_ov078_022313d8;
extern M2C_UNK data_ov078_022313e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02228d14(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a14b8(sp20);
    func_020a3818(sp28, &data_ov078_0222fe14);
    func_02001970(sp1C, 0x2800);
    func_020a1694(sp20, sp28, sp1C);
    func_020a6b2c(sp14, arg0 + 0xDC);
    func_02001970(sp10, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(sp20, sp14, sp10));
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_020b7d30(arg0 + 0xDC, 0);
        func_020b8618(arg0 + 0xDC, 1);
        func_020ad0d0(arg0 + 0xB4, 1, 0, 1);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022313e0));
        func_020ace18(arg0 + 0xB4, sp8);
        func_02002a58(sp8);
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022313d8));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
    func_020a17c8(sp20);
}
}
