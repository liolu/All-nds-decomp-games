/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02104098;

void func_02030c2c(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if (arg0 != NULL) {
        *arg0 = (s32) (u8) M2C_FIELD(&data_02104098, u32 *, 0x20);
    }
    if (arg1 != NULL) {
        *arg1 = (s32) (u8) ((u32) M2C_FIELD(&data_02104098, u32 *, 0x20) >> 8);
    }
    if (arg2 != NULL) {
        *arg2 = (s32) (u8) ((u32) M2C_FIELD(&data_02104098, u32 *, 0x20) >> 0x10);
    }
    if (arg3 != NULL) {
        *arg3 = (s32) (u8) ((u32) M2C_FIELD(&data_02104098, u32 *, 0x20) >> 0x18);
    }
}
