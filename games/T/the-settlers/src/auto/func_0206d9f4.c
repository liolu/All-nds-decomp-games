#include "m2c.h"

M2C_UNK func_0202d4a0();         /* extern */
M2C_UNK func_020546dc();               /* extern */
M2C_UNK func_02082858();          /* extern */
extern void *data_0209b144;
extern M2C_UNK data_0209b15c;

void func_0206d9f4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    temp_r2 = (arg1 * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
    func_0202d4a0(&data_0209b15c, M2C_FIELD(temp_r2, u16 *, 2), M2C_FIELD(temp_r2, u16 *, 4));
    func_02082858(&data_0209b15c, 4);
    func_020546dc(M2C_FIELD(&data_0209b15c, s16 *, 0), M2C_FIELD(&data_0209b15c, s16 *, 2), (u16) (arg2 | 0x4000));
}
