#include "m2c.h"

s32 func_02049208();                                /* extern */
M2C_UNK func_02049824(); /* extern */
extern M2C_UNK data_0213db84;
extern M2C_UNK data_0213db8c;
extern M2C_UNK data_0213db94;

void func_0204817c(void) {
    func_02049824(M2C_FIELD(&data_0213db84, s32 *, 4), &data_0213db94, M2C_FIELD(&data_0213db84, s32 *, 0x50), 0,
                  &data_0213db8c, 8);
    M2C_FIELD(&data_0213db84, s32 *, 0x54) = func_02049208();
}
