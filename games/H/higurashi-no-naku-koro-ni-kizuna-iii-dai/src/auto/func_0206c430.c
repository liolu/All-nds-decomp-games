#include "m2c.h"

M2C_UNK func_0206e1bc();                         /* extern */
M2C_UNK func_02095f04();                          /* extern */
M2C_UNK func_02096bf4();                      /* extern */
s32 func_02096c84();                                /* extern */
M2C_UNK func_02099f14();                            /* extern */
extern void *data_020ee394;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111958;

void func_0206c430(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_020ee394, u8 *, 0x1B);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02096bf4(M2C_FIELD(&data_02111958, u8 *, 2),
                          (u8) (M2C_FIELD(data_020ee394, u8 *, 0x17) + (M2C_FIELD(data_020ee394, u8 *, 0x14) * 5)));
            M2C_FIELD(data_020ee394, u8 *, 0x1B) = (u8) (M2C_FIELD(data_020ee394, u8 *, 0x1B) + 1);
            break;
        case 1:
            if (func_02096c84() != 0) {
                M2C_FIELD(data_020ee394, u8 *, 0x1B) = (u8) (M2C_FIELD(data_020ee394, u8 *, 0x1B) + 1);
            }
            break;
        case 2:
            func_02099f14();
            func_02095f04((u8) (((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x13) >> 0x1D) * 0x19));
            M2C_FIELD(&data_0210f388, s8 *, 4) = 0x20;
            break;
    }
    func_0206e1bc(M2C_FIELD(data_020ee394, u16 *, 4));
}
