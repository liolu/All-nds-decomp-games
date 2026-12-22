#include "m2c.h"

M2C_UNK func_0202d4a0();         /* extern */
M2C_UNK func_02082858();          /* extern */
extern void *data_0209b12c;
extern void *data_0209b144;
extern M2C_UNK data_0209b15c;

void func_0205bf08(s32 arg0) {
    s32 temp_r3;

    temp_r3 = (M2C_FIELD(((arg0 * M2C_FIELD(data_0209b12c, s32 *, 0x10)) + M2C_FIELD(data_0209b12c, s32 *, 0x2C)), u16 *, 2) *
               0x24) +
              M2C_FIELD(data_0209b144, s32 *, 8);
    func_0202d4a0(&data_0209b15c, M2C_FIELD(temp_r3, u16 *, 2), M2C_FIELD(temp_r3, u16 *, 4));
    func_02082858(&data_0209b15c, 4);
}
