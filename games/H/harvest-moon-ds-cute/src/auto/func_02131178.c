#include "m2c.h"

M2C_UNK func_0212efb0();                            /* extern */
M2C_UNK func_0212f0bc(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0212f108(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_022d27f0;
extern M2C_UNK data_022d27f4;
extern M2C_UNK func_02130ef8;

void func_02131178(void) {
    if (data_022d27f0 != 0) {
        return;
    }
    data_022d27f0 = 1;
    func_0212efb0();
    M2C_FIELD(&data_022d27f4, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022d27f4, s32 *, 0)    = 0;
    M2C_FIELD(&data_022d27f4, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022d27f4, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022d27f4, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022d27f4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022d27f4, s16 *, 0x34) = 0;
    do {

    } while (func_0212f108(6, 1) == 0);
    func_0212f0bc(6, &func_02130ef8);
}
