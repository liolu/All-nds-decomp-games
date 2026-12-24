/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208e150(void *);                      /* extern */
M2C_UNK func_0208e1c8(void *);                      /* extern */
extern void *data_020d92b0;

void func_020916ac(void) {
    u16 temp_r2;
    u16 temp_r2_2;

    temp_r2 = M2C_FIELD(data_020d92b0, u16 *, 0xA2);
    if (temp_r2 != 0xFFFF) {
        M2C_FIELD(data_020d92b0, u16 *, 0xA2) = (u16) (temp_r2 - 1);
        if (M2C_FIELD(data_020d92b0, u16 *, 0xA2) == 0) {
            M2C_FIELD(data_020d92b0, u16 *, 0xA2) = 0xFFFFU;
            M2C_FIELD(data_020d92b0, u8 *, 0xA4)  = 1U;
        }
    }
    if (M2C_FIELD(data_020d92b0, u8 *, 0xA4) == 1) {
        if ((u32) M2C_FIELD(data_020d92b0, u16 *, 0x98) < 0xBB8U) {
            func_0208e150(data_020d92b0 + 0x60);
            if ((u32) M2C_FIELD(data_020d92b0, u16 *, 0x98) >= 0xBB8U) {
                M2C_FIELD(data_020d92b0, u8 *, 0xA4) = 0U;
            }
        }
        if ((u32) M2C_FIELD(data_020d92b0, u16 *, 0x9A) > 0x4B0U) {
            M2C_FIELD(data_020d92b0, s16 *, 0x9E) = 0;
        }
    }
    temp_r2_2 = M2C_FIELD(data_020d92b0, u16 *, 0x94);
    if (temp_r2_2 != 0xFFFF) {
        M2C_FIELD(data_020d92b0, u16 *, 0x94) = (u16) (temp_r2_2 - 1);
        if (M2C_FIELD(data_020d92b0, u16 *, 0x94) == 0) {
            M2C_FIELD(data_020d92b0, u16 *, 0x94) = 0xFFFFU;
            M2C_FIELD(data_020d92b0, u8 *, 0x96)  = 1U;
        }
    }
    if (M2C_FIELD(data_020d92b0, u8 *, 0x96) != 1) {
        return;
    }
    if ((s32) M2C_FIELD(data_020d92b0, s16 *, 0x90) <= 0) {
        return;
    }
    func_0208e1c8(data_020d92b0 + 0x60);
    if ((s32) M2C_FIELD(data_020d92b0, s16 *, 0x90) <= 0) {
        M2C_FIELD(data_020d92b0, u8 *, 0x96) = 0U;
    }
}
