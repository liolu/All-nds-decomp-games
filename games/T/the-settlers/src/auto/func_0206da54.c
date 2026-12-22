#include "m2c.h"

M2C_UNK func_0202d4a0();         /* extern */
M2C_UNK func_0206daec();           /* extern */
M2C_UNK func_02082858();          /* extern */
extern void *data_0209b144;
extern M2C_UNK data_0209b15c;

void func_0206da54(M2C_UNK arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (arg1 * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
    func_0202d4a0(&data_0209b15c, M2C_FIELD(temp_r2, u16 *, 2), M2C_FIELD(temp_r2, u16 *, 4));
    func_02082858(&data_0209b15c, 4);
    func_0206daec(arg0, M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2));
}
