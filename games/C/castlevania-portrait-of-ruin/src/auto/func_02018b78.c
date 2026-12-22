/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK *func_02016adc();                    /* extern */
M2C_UNK func_0209e6c0();     /* extern */
extern M2C_UNK data_021344a0;
extern M2C_UNK data_021349a0;
extern M2C_UNK data_02134ba0;
extern M2C_UNK data_02134d64;
extern M2C_UNK data_02135d64;

void func_02018b78(void) {
    func_0209e6c0(&data_02134d64, 0, 0x1AF4);
    func_0209e6c0(&data_021349a0, 0, 0x3C4);
    func_0209e6c0(func_02016adc(0), 0, 0xE0);
    func_0209e6c0(&data_021344a0, 0, 0x40);
    M2C_FIELD(&data_02134ba0, s16 *, 0x28)  = 1;
    M2C_FIELD(&data_02135d64, s32 *, 0xAD0) = 0;
    M2C_FIELD(&data_021349a0, s32 *, 0x21C) = 6;
}
