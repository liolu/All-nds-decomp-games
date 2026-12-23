/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026da4();   /* extern */
extern M2C_UNK data_020a3210;
extern M2C_UNK data_020a3214;
extern M2C_UNK data_020a321c;
extern M2C_UNK data_020bb624;

void func_02011a8c(void) {
    M2C_FIELD(&data_020bb624, s8 *, 5) = 1;
    func_02026da4(3, &data_020a3214, &data_020a321c);
    M2C_FIELD(&data_020bb624, s32 *, 0x1C) = (s32) M2C_FIELD(&data_020a3210, s32 *, 4);
    M2C_FIELD(&data_020bb624, s32 *, 8)    = (s32) M2C_FIELD(&data_020a3210, s32 *, 0xC);
}
