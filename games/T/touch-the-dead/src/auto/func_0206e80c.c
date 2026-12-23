/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e5dc();           /* extern */
M2C_UNK func_0206e678();                 /* extern */
M2C_UNK func_0206e7ac();                 /* extern */
extern M2C_UNK data_020ad0b8;

void func_0206e80c(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x2C);
    if ((u32) temp_r2 > 0x1000U) {
        func_0206e678(arg0, 5);
        return;
    }
    func_0206e7ac(arg0, temp_r2 * 2);
    if ((u32) M2C_FIELD(arg0, u16 *, 0x2C) > 0x1000U) {
        func_0206e5dc(arg0, &data_020ad0b8);
    }
}
