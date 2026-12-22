/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201168c();                     /* extern */
M2C_UNK func_02011960();       /* extern */
M2C_UNK func_02011d3c();                            /* extern */
M2C_UNK func_02089b3c();                         /* extern */
s32 func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c0594;

void func_02011cc8(void *arg0, s16 arg1) {
    s32 temp_r0;
    s32 var_r4;

    func_02011d3c();
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) M2C_FIELD(arg0, s16 *, 0xD6);
    M2C_FIELD(arg0, s16 *, 0xD6) = arg1;
    if ((s32) M2C_FIELD(arg0, s16 *, 0xD6) < 0) {
        return;
    }
    temp_r0 = func_0201168c(arg0, arg1);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_020b6384(temp_r0, &data_020c0544, &data_020c0594, -1);
    }
    func_02011960(var_r4, 0, 0);
    func_02089b3c(var_r4 + 0xE8);
}
