/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e370;

void func_0202e078(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if (arg0 != NULL) {
        *arg0 = (s32) (u8) M2C_FIELD(&data_0215e370, u32 *, 0x20);
    }
    if (arg1 != NULL) {
        *arg1 = (s32) (u8) ((u32) M2C_FIELD(&data_0215e370, u32 *, 0x20) >> 8);
    }
    if (arg2 != NULL) {
        *arg2 = (s32) (u8) ((u32) M2C_FIELD(&data_0215e370, u32 *, 0x20) >> 0x10);
    }
    if (arg3 != NULL) {
        *arg3 = (s32) (u8) ((u32) M2C_FIELD(&data_0215e370, u32 *, 0x20) >> 0x18);
    }
}
