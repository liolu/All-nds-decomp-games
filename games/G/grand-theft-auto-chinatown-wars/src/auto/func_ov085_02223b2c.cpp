/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
s32 func_ov085_02223bd4(...);                          
s32 func_ov085_02223bf8(...);                  
M2C_UNK func_ov085_02223c00(...);                      
M2C_UNK func_ov085_02223c18(...);        
M2C_UNK func_ov085_02223c24(...);        
extern M2C_UNK data_ov085_02229ef0;
extern M2C_UNK data_ov085_02229ef8;

void func_ov085_02223b2c(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r7;
    s32 var_r4;

    var_r4 = (s32) (0);
    temp_r7 = (s32) (arg0 + 0x1C);
    do {
        func_ov085_02223bf8(temp_r7, var_r4);
        if (func_ov085_02223bd4() != 0) {
            func_ov085_02223bf8(temp_r7, var_r4);
            func_ov085_02223c00();
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_02229ef8));
            func_ov085_02223c18(func_ov085_02223bf8(temp_r7, var_r4), sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229ef0));
            func_ov085_02223c24(func_ov085_02223bf8(temp_r7, var_r4), sp0);
            func_02002a58(sp0);
            M2C_FIELD(arg0, s32 *, 0x294) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x294) + 1));
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    if ((M2C_FIELD(arg0, s32 *, 0x294) == 0) && (func_02016cd0(arg0 + 0x2A8) != 0)) {
        func_02016c80(arg0 + 0x2A8);
    }
}
}
