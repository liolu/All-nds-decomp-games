#include "m2c.h"

M2C_UNK func_01ff9a74();           /* extern */
extern M2C_UNK data_020e5a88;

void func_02034fe0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x28) = -1;
    M2C_FIELD(arg0, s8 *, 0x2A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2B)  = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_01ff9a74(arg0 + 0x38, &data_020e5a88);
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0xA4) <= 0x258U) {
        M2C_FIELD(arg0, u32 *, 0xA4) = 0U;
    }
}
