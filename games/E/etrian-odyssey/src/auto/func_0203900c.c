#include "m2c.h"

M2C_UNK func_02007688(u8 *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_020152bc(u8, M2C_UNK);                 /* extern */
M2C_UNK func_020152e4(u8);                          /* extern */
M2C_UNK func_020154f8(u8);                          /* extern */
extern M2C_UNK data_020c1c68;
extern u8 *data_020f077c;

void func_0203900c(void) {
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = data_020f077c;
    func_02007688(temp_r4, 0, 0x10);
    M2C_FIELD(temp_r4, u8 *, 0) = 2;
    M2C_FIELD(temp_r4, s8 *, 1) = 2;
    M2C_FIELD(temp_r4, s8 *, 2) = 1;
    M2C_FIELD(temp_r4, s8 *, 3) = 1;
    temp_r4_2                   = data_020f077c;
    func_020154f8(*((u8 *) ((s8 *) &data_020c1c68 + (M2C_FIELD(temp_r4_2, u8 *, 0) & 3))));
    func_020152bc(*((u8 *) ((s8 *) &data_020c1c68 + (M2C_FIELD(temp_r4_2, u8 *, 1) & 3))), 0);
    func_020152e4(*((u8 *) ((s8 *) &data_020c1c68 + (M2C_FIELD(temp_r4_2, u8 *, 1) & 3))));
}
