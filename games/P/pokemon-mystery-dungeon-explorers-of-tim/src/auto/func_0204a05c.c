#include "m2c.h"

M2C_UNK func_02049610();                            /* extern */
extern void *data_020a92ac;

void func_0204a05c(s32 arg0) {
    func_02049610();
    M2C_FIELD(data_020a92ac, s32 *, 0xA3E0) = (s32) ((arg0 * 0x1A0) + (s32) (data_020a92ac + 0xA3E8));
}
