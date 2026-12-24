/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7674(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_022271b0;
extern M2C_UNK data_ov069_02227b38;
extern M2C_UNK data_ov069_02227b40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02222470(s8 *arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a6f30(arg0 + 0x60) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov069_02227b40));
            func_02002008(sp14, 0xA);
            func_020a3818(sp18, &data_ov069_022271b0);
            func_020a7674(arg0 + 0x60, sp18, sp14, spC);
            func_02002a58(spC);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227b38));
        func_02001970(sp8, 0xB4000);
        func_020a7600(&data_021ec67c, arg0 + 0x60, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
