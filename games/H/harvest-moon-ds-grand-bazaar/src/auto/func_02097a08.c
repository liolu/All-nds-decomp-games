#include "m2c.h"

M2C_UNK func_01ffd760(); /* extern */
M2C_UNK func_01ffd8c0();       /* extern */
extern M2C_UNK data_0214fc48;
extern M2C_UNK data_0214fc4c;
extern M2C_UNK data_02157df4;

void func_02097a08(void) {
    func_01ffd8c0(2, 0x13, (u16) (M2C_FIELD(&data_02157df4, u8 *, 1) + 0x74));
    func_01ffd760(3, *((M2C_UNK *) ((s8 *) &data_0214fc48 + (M2C_FIELD(&data_02157df4, u8 *, 1) * 8))), 0, 1);
    func_01ffd760(4, *((M2C_UNK *) ((s8 *) &data_0214fc4c + (M2C_FIELD(&data_02157df4, u8 *, 1) * 8))), 0, 1);
}
