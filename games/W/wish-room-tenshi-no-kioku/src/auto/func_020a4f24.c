#include "m2c.h"

s32 func_01ff9930();                     /* extern */
s32 func_01ff99ac();                        /* extern */
void *func_01ff9a30();                           /* extern */
M2C_UNK func_02005f64();                   /* extern */
M2C_UNK func_020942c0(); /* extern */
s32 func_020a3a5c();                 /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_021100bc;

s32 func_020a4f24(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    func_02005f64(&data_020fde94);
    if (M2C_FIELD(arg0, s8 *, 6) == 0x5C) {
        temp_r0 = func_020a3a5c(arg0, arg1);
        temp_r5 = func_01ff99ac(temp_r0, func_01ff9930(temp_r0, arg0 + 6));
        func_020942c0(&data_021100bc, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5), func_01ff9a30(temp_r0),
                      (s32) M2C_FIELD(arg0, u16 *, 0x28), (s32) M2C_FIELD(arg0, u8 *, 0x2A), temp_r5);
    } else {
        func_020942c0(&data_021100bc, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5), arg0 + 6,
                      (s32) M2C_FIELD(arg0, u16 *, 0x28), (s32) M2C_FIELD(arg0, u8 *, 0x2A), 0);
    }
    return 0;
}
