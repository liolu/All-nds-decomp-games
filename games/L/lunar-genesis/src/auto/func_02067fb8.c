/* compiler: 1.2/b56  */
#include "m2c.h"

M2C_UNK func_0206d754(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0207f888(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern u32 data_02138398;
extern M2C_UNK data_02138a24;
extern M2C_UNK data_02138a5c;
extern M2C_UNK data_027c0000;

void func_02067fb8(void) {
    switch (data_02138398) {
        default:
            break;
        case 2:
        case 7:
            func_0207f888(&data_02138a24, &data_02138a5c, 0x1C);
            func_0206d754(&data_02138a5c, 0x40, 0);
            break;
        case 5:
        case 8:
            func_0207f888(&data_02138a24, &data_02138a5c, 0x1C);
            func_0206d754(&data_02138a5c, 0x40, 0);
            break;
    }
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
}
