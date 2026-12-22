#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcbe0;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccc4;

s32 func_02048690(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0))) {
        func_020640a8(&data_020fccc4, &data_020fcca4, &data_020fcbe0, 0x94);
    }
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0))) {
        return 0;
    }
    return (M2C_FIELD(arg0, s32 *, 8) * arg1) + M2C_FIELD(arg0, s32 *, 0x14);
}
