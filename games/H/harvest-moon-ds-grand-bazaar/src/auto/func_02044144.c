#include "m2c.h"

M2C_UNK func_02034cb8();                         /* extern */
M2C_UNK func_02037bdc();                          /* extern */
void *func_02037d8c();                            /* extern */
M2C_UNK func_02043920(); /* extern */
extern M2C_UNK data_02157d60;
extern void *data_0215de24;
extern M2C_UNK data_0225cdb8;
extern M2C_UNK data_0225cde0;
extern M2C_UNK data_0225ce08;

void func_02044144(void) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(data_0215de24, s8 *, 0x63);
    if (temp_r1 != -1) {
        func_02043920(&data_0225ce08, M2C_FIELD(func_02037d8c((u8) temp_r1), u16 *, 0x20), 2, 0x3400);
        func_02037bdc((u8) M2C_FIELD(data_0215de24, s8 *, 0x63));
    }
    if (M2C_FIELD(&data_02157d60, s16 *, 0x20) != 0) {
        func_02043920(&data_0225cdb8, (u16) M2C_FIELD(&data_02157d60, s16 *, 0x20), 0, 0x3400);
    }
    if (M2C_FIELD(&data_02157d60, s16 *, 0x50) != 0) {
        func_02043920(&data_0225cde0, (u16) M2C_FIELD(&data_02157d60, s16 *, 0x50), 1, 0x3400);
    }
    func_02034cb8(M2C_FIELD(&data_02157d60, s16 *, 0x20));
}
