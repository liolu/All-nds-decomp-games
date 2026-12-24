#include "m2c.h"

M2C_UNK func_020065c0(); /* extern */
M2C_UNK func_02099df8();                            /* extern */
M2C_UNK func_02099f20();                            /* extern */
extern M2C_UNK data_02111958;
extern M2C_UNK data_0211195c;
extern M2C_UNK data_022bba60;
extern M2C_UNK data_022bba78;

void func_02099ea0(void) {
    func_02099df8();
    M2C_FIELD(&data_022bba60, s32 *, 0x14) = (s32) M2C_FIELD(&data_02111958, u8 *, 3);
    func_020065c0(&data_0211195c, &data_022bba78, 0x34);
    func_02099f20();
}
