/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020773a8(); /* extern */
M2C_UNK func_020775c8();        /* extern */
M2C_UNK func_0207795c(); /* extern */
extern M2C_UNK data_0226a964;
extern M2C_UNK data_0226a9b0;
extern M2C_UNK data_0226aa20;
extern M2C_UNK data_0226aa94;
extern M2C_UNK data_0226aac4;

void func_0206c66c(void) {
    func_020773a8(&data_0226aa20, &data_0226a9b0, &data_0226aa94);
    func_0207795c(&data_0226aa94, &data_0226aa94, M2C_FIELD(&data_0226a964, s32 *, 0xEC),
                  M2C_FIELD(&data_0226a964, s32 *, 0xF0), M2C_FIELD(&data_0226a964, s32 *, 0xF4));
    func_020775c8(&data_0226aa94, &data_0226aac4);
}
