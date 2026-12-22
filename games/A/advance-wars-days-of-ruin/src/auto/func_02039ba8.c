#include "m2c.h"

M2C_UNK func_02037638();                /* extern */
s32 func_02049900();                                /* extern */
M2C_UNK func_0205b048();                            /* extern */
extern M2C_UNK data_0213d1f8;

void func_02039ba8(void) {
    func_0205b048();
    M2C_FIELD(&data_0213d1f8, s32 *, 4) = func_02049900();
    func_02037638(9, 0xFFFE8515);
    *M2C_FIELD(&data_0213d1f8, s32 **, 0) = 0;
}
