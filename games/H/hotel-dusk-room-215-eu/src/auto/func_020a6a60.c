#include "m2c.h"

s32 func_01ff9930();                     /* extern */
s32 func_01ff99ac();                        /* extern */
void *func_01ff9a30();                           /* extern */
M2C_UNK func_02006010();                   /* extern */
M2C_UNK func_02095b84(); /* extern */
s32 func_020a5598();                 /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02113544;

s32 func_020a6a60(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    func_02006010(&data_02100e74);
    if (M2C_FIELD(arg0, s8 *, 6) == 0x5C) {
        temp_r0 = func_020a5598(arg0, arg1);
        temp_r5 = func_01ff99ac(temp_r0, func_01ff9930(temp_r0, arg0 + 6));
        func_02095b84(&data_02113544, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5), func_01ff9a30(temp_r0),
                      (s32) M2C_FIELD(arg0, u16 *, 0x28), (s32) M2C_FIELD(arg0, u8 *, 0x2A), temp_r5);
    } else {
        func_02095b84(&data_02113544, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5), arg0 + 6,
                      (s32) M2C_FIELD(arg0, u16 *, 0x28), (s32) M2C_FIELD(arg0, u8 *, 0x2A), 0);
    }
    return 0;
}
