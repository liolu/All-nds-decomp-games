/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208e150(void *);                      /* extern */
M2C_UNK func_0208e1c8(void *);                      /* extern */
extern void *data_020d92a4;

void func_0208fa30(void) {
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r3_3;

    temp_r3 = M2C_FIELD(data_020d92a4, u16 *, 0x814);
    if (temp_r3 != 0xFFFF) {
        M2C_FIELD(data_020d92a4, u16 *, 0x814) = (u16) (temp_r3 - 1);
        if (M2C_FIELD(data_020d92a4, u16 *, 0x814) == 0) {
            M2C_FIELD(data_020d92a4, u16 *, 0x814) = 0xFFFFU;
            M2C_FIELD(data_020d92a4, u8 *, 0x816)  = 1U;
        }
    }
    if ((M2C_FIELD(data_020d92a4, u8 *, 0x816) == 1) && ((s32) M2C_FIELD(data_020d92a4, s16 *, 0x810) > 0)) {
        func_0208e1c8(data_020d92a4 + 0x7E0);
        if ((s32) M2C_FIELD(data_020d92a4, s16 *, 0x810) <= 0) {
            M2C_FIELD(data_020d92a4, u8 *, 0x816) = 0U;
        }
    }
    temp_r3_2 = M2C_FIELD(data_020d92a4, u16 *, 0x822);
    if (temp_r3_2 != 0xFFFF) {
        M2C_FIELD(data_020d92a4, u16 *, 0x822) = (u16) (temp_r3_2 - 1);
        if (M2C_FIELD(data_020d92a4, u16 *, 0x822) == 0) {
            M2C_FIELD(data_020d92a4, u16 *, 0x822) = 0xFFFFU;
            M2C_FIELD(data_020d92a4, u8 *, 0x824)  = 1U;
        }
    }
    if ((M2C_FIELD(data_020d92a4, u8 *, 0x824) == 1) && ((u32) M2C_FIELD(data_020d92a4, u16 *, 0x818) < 0x3E8U)) {
        func_0208e150(data_020d92a4 + 0x7E0);
        if ((u32) M2C_FIELD(data_020d92a4, u16 *, 0x818) >= 0x3E8U) {
            M2C_FIELD(data_020d92a4, u8 *, 0x824) = 0U;
        }
    }
    temp_r3_3 = M2C_FIELD(data_020d92a4, u16 *, 0x7F0);
    if (temp_r3_3 == 0xFFFF) {
        return;
    }
    M2C_FIELD(data_020d92a4, u16 *, 0x7F0) = (u16) (temp_r3_3 - 1);
    if (M2C_FIELD(data_020d92a4, u16 *, 0x7F0) == 0) {
        M2C_FIELD(data_020d92a4, u16 *, 0x7F0) = 0xFFFFU;
        M2C_FIELD(data_020d92a4, s16 *, 0x7F2) = 1;
    }
}
