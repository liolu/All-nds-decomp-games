/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020acdf8(...);        
s32 func_ov068_02226800(...);                    
M2C_UNK func_ov068_0222680c(...);     
extern M2C_UNK data_ov068_0222bd08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_0222b30c(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if ((M2C_FIELD(arg0, u8 *, 0x13E) == 0) && (M2C_FIELD(arg0, u8 *, 0x13D) == 0)) {
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if (func_ov068_02226800(arg0 + 0x1C) != 0) {
            func_ov068_0222680c(sp10, arg0 + 0x1C);
            var_r6 = (s32) (1);
            if (func_020a6f30(sp10) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c68(sp10);
        }
        if (var_r4 != 0) {
            func_ov068_0222680c(sp8, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bd08));
            func_020acdf8(sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(sp8);
        }
    }
}
}
