#include "m2c.h"

M2C_UNK func_0200b3a0();         /* extern */
extern M2C_UNK data_0209104c;
extern M2C_UNK data_020a8600;

void func_0203c064(s32 arg0) {
    func_0200b3a0(&data_0209104c, M2C_FIELD(&data_020a8600, s32 *, 4), arg0);
    M2C_FIELD(&data_020a8600, s32 *, 4) = arg0;
}
