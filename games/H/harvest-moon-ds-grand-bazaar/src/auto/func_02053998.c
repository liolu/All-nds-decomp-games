#include "m2c.h"

M2C_UNK func_020be628();                            /* extern */
M2C_UNK func_020be684();     /* extern */
M2C_UNK func_020be7c4();                            /* extern */
extern M2C_UNK data_02165140;
extern s32 data_02265e40;
extern s32 data_02265e48;

void func_02053998(void) {
    func_020be628();
    func_020be684(&data_02165140, data_02265e40, 0x1000);
    func_020be7c4();
    data_02265e48 = 0;
}
