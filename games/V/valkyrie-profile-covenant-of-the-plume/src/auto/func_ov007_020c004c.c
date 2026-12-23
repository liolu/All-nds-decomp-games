#include "m2c.h"

s32 func_02005cac(M2C_UNK);                         /* extern */
s32 func_02005cc0(M2C_UNK);                         /* extern */
s32 func_02006150();                                /* extern */
M2C_UNK func_02077c70(s32);                         /* extern */
u32 func_ov007_020c1b14();                          /* extern */
u32 func_ov007_020c1b20();                          /* extern */
M2C_UNK func_ov007_020c1b28(s32, u32);              /* extern */
M2C_UNK func_ov007_020c1b48(s32, u32);              /* extern */
extern s32 data_020be0f0;

void func_ov007_020c004c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r4;
    u32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        return;
    }
    temp_r4 = func_02005cc0(3);
    var_r5  = func_02005cac(3) - temp_r4;
    if (var_r5 >= func_ov007_020c1b14()) {
        var_r5 = func_ov007_020c1b14();
    }
    temp_r4_2 = func_02005cc0(4);
    var_r4    = (func_02006150() + 0x4000) - temp_r4_2;
    if (var_r4 >= func_ov007_020c1b20()) {
        var_r4 = func_ov007_020c1b20();
    }
    func_02077c70(data_020be0f0);
    func_ov007_020c1b28(func_02005cc0(3), var_r5);
    func_ov007_020c1b48(func_02005cc0(4), var_r4);
}
