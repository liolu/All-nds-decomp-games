/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0203b80c();                              /* extern */
extern void *data_0208ac20;

void func_0203b16c(s16 arg0, s32 arg1) {
    u8 temp_r1;
    u8 temp_r1_2;
    void *temp_r0;

    temp_r0 = func_0203b80c();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x20) == arg0) {
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 0x24) = 0U;
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x20) >= (s32) (arg1 - 1)) {
        if (M2C_FIELD(data_0208ac20, s8 *, 0x36C88) == 0) {
            M2C_FIELD(temp_r0, s8 *, 0x22) = 0xE;
            M2C_FIELD(temp_r0, u8 *, 0x23) = 0x10U;
        } else {
            M2C_FIELD(temp_r0, s8 *, 0x22) = 0x10;
            M2C_FIELD(temp_r0, u8 *, 0x23) = 0xEU;
        }
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x20) == 0) {
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x23);
        if (temp_r1 == 0xF) {
            M2C_FIELD(temp_r0, u8 *, 0x23) = 0xEU;
        } else if (temp_r1 == 0x11) {
            M2C_FIELD(temp_r0, u8 *, 0x23) = 0x10U;
        }
        M2C_FIELD(temp_r0, u8 *, 0x24) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x24) | 2);
    }
    M2C_FIELD(temp_r0, s16 *, 0x20) = arg0;
    if (arg0 == 0) {
        temp_r1_2 = M2C_FIELD(temp_r0, u8 *, 0x23);
        if (temp_r1_2 == 0xE) {
            M2C_FIELD(temp_r0, u8 *, 0x23) = 0xFU;
        } else if (temp_r1_2 == 0x10) {
            M2C_FIELD(temp_r0, u8 *, 0x23) = 0x11U;
        }
        M2C_FIELD(temp_r0, u8 *, 0x24) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x24) | 4);
    }
    M2C_FIELD(temp_r0, u8 *, 0x24) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x24) | 1);
}
