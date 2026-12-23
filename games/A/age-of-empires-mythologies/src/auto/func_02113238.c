/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02111e5c();                                /* extern */
extern M2C_UNK data_021673d8;

void func_02113238(void) {
    u32 temp_r0;

    temp_r0                             = func_02111e5c();
    M2C_FIELD(&data_021673d8, u32 *, 0) = temp_r0;
    switch (temp_r0) {
        case 2:
        case 3:
            M2C_FIELD(&data_021673d8, s32 *, 0x10) = 0x06800000;
            return;
        case 8:
        case 12:
            M2C_FIELD(&data_021673d8, s32 *, 0x10) = 0x06840000;
            return;
        case 1:
            M2C_FIELD(&data_021673d8, s32 *, 0x10) = 0x067E0000;
            return;
        case 4:
            M2C_FIELD(&data_021673d8, s32 *, 0x10) = 0x06820000;
        /* fallthrough */
        default:
            return;
    }
}
