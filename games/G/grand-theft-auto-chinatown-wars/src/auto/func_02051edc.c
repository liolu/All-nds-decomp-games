/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();                  /* extern */
M2C_UNK func_02002810(); /* extern */
M2C_UNK func_0205f5d8();                   /* extern */
M2C_UNK func_0205f614();                   /* extern */
extern M2C_UNK data_021716cc;
extern M2C_UNK data_021e1040;
extern M2C_UNK data_021e104c;
extern M2C_UNK data_027e0130;

void func_02051edc(void *arg0, s32 arg1) {
    u8 temp_r6;

    temp_r6 = M2C_FIELD(&data_021e1040, u8 *, 0x11);
    if (temp_r6 != 0) {
        func_0205f614(&data_021e104c);
    }
    func_02002810(&data_021716cc, arg0 + 0xD60, func_020013c4(&data_027e0130, 0x30 * arg1), 0x30, arg1);
    M2C_FIELD(arg0, s8 *, 0xD5F) = 1;
    if (temp_r6 != 0) {
        func_0205f5d8(&data_021e104c);
    }
}
