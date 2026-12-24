/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6c54(...);               
M2C_UNK func_020a77cc(...);           
M2C_UNK func_020a8364(...); 
extern M2C_UNK data_021ec7a8;

void func_ov071_02223738(s8 *arg0) {
    s32 sp10[2];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (M2C_FIELD(arg0, u8 *, 0xEA) == 0) {
        func_020a77cc(sp10, arg0 + 0x10C);
        temp_r6 = (s32) (func_020a6c54(sp10, arg0 + 0x1A8));
        func_020a6bcc(sp10);
        if (temp_r6 != 0) {
            var_r4 = (s32) (1);
        }
        if (var_r4 != 0) {
            func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0xEA) = (u8) (1U);
        }
    }
}
}
