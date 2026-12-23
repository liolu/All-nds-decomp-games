/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206d184(); /* extern */
s32 func_0206d448();                                /* extern */
extern M2C_UNK data_020c4d9c;
extern M2C_UNK data_020c4da0;
extern M2C_UNK data_020c4da8;

void func_0206d848(void) {
    func_0206d184(M2C_FIELD(&data_020c4d9c, s32 *, 0), &data_020c4da8, M2C_FIELD(&data_020c4d9c, s32 *, 0x4C), 0,
                  &data_020c4da0, 8);
    M2C_FIELD(&data_020c4d9c, s32 *, 0x50) = func_0206d448();
}
