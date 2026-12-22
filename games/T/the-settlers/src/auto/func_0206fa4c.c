#include "m2c.h"

M2C_UNK func_0202d4a0();         /* extern */
M2C_UNK func_0206daec();               /* extern */
M2C_UNK func_02082858();          /* extern */
extern s32 data_0209b148;
extern M2C_UNK data_0209b15c;

void func_0206fa4c(void *arg0) {
    func_0202d4a0(&data_0209b15c, M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, u16 *, 4));
    func_02082858(&data_0209b15c, 4);
    func_0206daec(data_0209b148, M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2));
}
