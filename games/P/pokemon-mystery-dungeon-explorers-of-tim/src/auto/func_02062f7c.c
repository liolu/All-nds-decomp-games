#include "m2c.h"

M2C_UNK func_02062b68();                            /* extern */
M2C_UNK func_02063410();                         /* extern */
M2C_UNK func_02064638();                            /* extern */
M2C_UNK func_02065470();                            /* extern */
M2C_UNK func_020657dc();                            /* extern */
M2C_UNK func_020658c8();                            /* extern */
M2C_UNK func_02065d38();                            /* extern */
extern M2C_UNK data_022b54a0;

void func_02062f7c(void) {
    M2C_FIELD(&data_022b54a0, s32 *, 8) = (s32) (M2C_FIELD(&data_022b54a0, s32 *, 8) + 1);
    func_02063410(M2C_FIELD(&data_022b54a0, s32 *, 0x54));
    func_02063410(M2C_FIELD(&data_022b54a0, s32 *, 0x58));
    func_02064638();
    func_02062b68();
    func_020657dc();
    func_02065470();
    func_02065d38();
    func_020658c8();
}
