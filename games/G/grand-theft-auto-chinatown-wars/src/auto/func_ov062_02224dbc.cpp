/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_ov062_02224d4c(...);                
M2C_UNK func_ov062_02224da8(...);                
M2C_UNK func_ov062_02224ed8(...);                
M2C_UNK func_ov062_02224f60(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228688;
extern M2C_UNK data_ov062_02228d38;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02224dbc(s8 *arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    M2C_FIELD(arg0, s8 *, 0x3F4) = (s8) (0);
    if ((func_020a74d8(arg0 + 0x3D0) != 0) && (func_020a6f30(arg0 + 0x3D0) != 0)) {
        func_020a3818(sp20, &data_ov062_02228688);
        func_02001970(sp1C, 0xA000);
        func_020a1694(arg0 + 0x3E4, sp20, sp1C);
        func_020a6b2c(sp14, arg0 + 0x3D0);
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        func_02001970(sp10, 0x1000);
        if (func_020aa5f0(arg0 + 0x3E4, sp14, sp10) != 0) {
            func_020a6b2c(sp8, &data_021ec67c);
            var_r6 = (s32) (1);
            func_02001970(sp10, 0x1000);
            if (func_020aa5f0(arg0 + 0x3E4, sp8, sp10) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_020a6bcc(sp8);
        }
        func_020a6bcc(sp14);
        if (var_r4 != 0) {
            func_ov062_02224da8(arg0);
            return;
        }
        func_ov062_02224ed8(arg0);
        func_ov062_02224f60(arg0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228d38));
        func_020a7770(arg0 + 0x3D0, arg0 + 0x3E4, sp0);
        func_02002a58(sp0);
        func_ov062_02224d4c(arg0);
    }
}
}
