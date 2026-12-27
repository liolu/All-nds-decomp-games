#include "m2c.h"

M2C_UNK func_0213b4a4();                            /* extern */
M2C_UNK func_0213b5b0(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0213b5fc(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_022c1070;
extern M2C_UNK data_022c1074;
extern M2C_UNK func_0213d3bc;

void func_0213d63c(void) {
    if (data_022c1070 != 0) {
        return;
    }
    data_022c1070 = 1;
    func_0213b4a4();
    M2C_FIELD(&data_022c1074, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022c1074, s32 *, 0)    = 0;
    M2C_FIELD(&data_022c1074, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022c1074, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022c1074, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022c1074, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022c1074, s16 *, 0x34) = 0;
    do {

    } while (func_0213b5fc(6, 1) == 0);
    func_0213b5b0(6, &func_0213d3bc);
}
