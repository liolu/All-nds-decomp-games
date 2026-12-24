/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
s32 func_020ada1c(...);                       
M2C_UNK func_020adc10(...);        
M2C_UNK func_020adcd8(...);        
M2C_UNK func_ov062_02227134(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228b70;
extern M2C_UNK data_ov062_02228b78;
extern M2C_UNK data_ov062_02228b80;
extern M2C_UNK data_ov062_02228b88;
extern M2C_UNK data_ov062_02228b90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02227ff0(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov062_02228b90));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov062_02228b88));
        func_020adc10(&data_021ec67c, sp18);
        func_02002a58(sp18);
        if (M2C_FIELD(arg0, s32 *, 0xAF4) == 0) {
            if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02228b80));
                func_020a75c0(arg0 + 0x1C, sp10);
                func_02002a58(sp10);
            }
            if (M2C_FIELD(arg0, u8 *, 0x65C) != 0) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_02228b78));
                func_020adcd8(&data_021ec67c, sp8);
                func_02002a58(sp8);
                return;
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228b70));
            func_020adcd8(&data_021ec67c, sp0);
            func_02002a58(sp0);
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov062_02227134(arg0);
    }
}
}
