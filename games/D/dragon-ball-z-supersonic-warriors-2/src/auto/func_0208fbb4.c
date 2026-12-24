/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208e150(void *);                      /* extern */
M2C_UNK func_0208e1c8(void *);                      /* extern */
extern void *data_020d92a4;

void func_0208fbb4(void) {
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r3_3;

    temp_r3 = M2C_FIELD(data_020d92a4, u16 *, 0x7B4);
    if (temp_r3 != 0xFFFF) {
        M2C_FIELD(data_020d92a4, u16 *, 0x7B4) = (u16) (temp_r3 - 1);
        if (M2C_FIELD(data_020d92a4, u16 *, 0x7B4) == 0) {
            M2C_FIELD(data_020d92a4, u16 *, 0x7B4) = 0xFFFFU;
            M2C_FIELD(data_020d92a4, u8 *, 0x7B6)  = 1U;
        }
    }
    if ((M2C_FIELD(data_020d92a4, u8 *, 0x7B6) == 1) && ((s32) M2C_FIELD(data_020d92a4, s16 *, 0x7B0) > 0)) {
        func_0208e1c8(data_020d92a4 + 0x780);
        if ((s32) M2C_FIELD(data_020d92a4, s16 *, 0x7B0) <= 0) {
            M2C_FIELD(data_020d92a4, u8 *, 0x7B6) = 0U;
        }
    }
    temp_r3_2 = M2C_FIELD(data_020d92a4, u16 *, 0x7C2);
    if (temp_r3_2 != 0xFFFF) {
        M2C_FIELD(data_020d92a4, u16 *, 0x7C2) = (u16) (temp_r3_2 - 1);
        if (M2C_FIELD(data_020d92a4, u16 *, 0x7C2) == 0) {
            M2C_FIELD(data_020d92a4, u16 *, 0x7C2) = 0xFFFFU;
            M2C_FIELD(data_020d92a4, u8 *, 0x7C4)  = 1U;
        }
    }
    if ((M2C_FIELD(data_020d92a4, u8 *, 0x7C4) == 1) && ((u32) M2C_FIELD(data_020d92a4, u16 *, 0x7BA) < 0x3E8U)) {
        func_0208e150(data_020d92a4 + 0x780);
        if ((u32) M2C_FIELD(data_020d92a4, u16 *, 0x7BA) >= 0x3E8U) {
            M2C_FIELD(data_020d92a4, u8 *, 0x7C4) = 0U;
        }
    }
    temp_r3_3 = M2C_FIELD(data_020d92a4, u16 *, 0x790);
    if (temp_r3_3 == 0xFFFF) {
        return;
    }
    M2C_FIELD(data_020d92a4, u16 *, 0x790) = (u16) (temp_r3_3 - 1);
    if (M2C_FIELD(data_020d92a4, u16 *, 0x790) == 0) {
        M2C_FIELD(data_020d92a4, u16 *, 0x790) = 0xFFFFU;
        M2C_FIELD(data_020d92a4, s16 *, 0x792) = 1;
    }
}
