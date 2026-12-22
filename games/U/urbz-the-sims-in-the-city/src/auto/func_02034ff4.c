/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141120;

void func_02034ff4(s32 arg0, s32 arg1) {
    if (arg0 < 0x20) {
        if (arg1 == 1) {
            M2C_FIELD(&data_02141120, s32 *, 0xAC0) = (s32) (M2C_FIELD(&data_02141120, s32 *, 0xAC0) | (1 << arg0));
            return;
        }
        M2C_FIELD(&data_02141120, s32 *, 0xAC0) = (s32) (M2C_FIELD(&data_02141120, s32 *, 0xAC0) & ~(1 << arg0));
        return;
    }
    if (arg1 == 1) {
        M2C_FIELD(&data_02141120, s32 *, 0xAC4) = (s32) (M2C_FIELD(&data_02141120, s32 *, 0xAC4) | (1 << (arg0 - 0x20)));
        return;
    }
    M2C_FIELD(&data_02141120, s32 *, 0xAC4) = (s32) (M2C_FIELD(&data_02141120, s32 *, 0xAC4) & ~(1 << (arg0 - 0x20)));
}
