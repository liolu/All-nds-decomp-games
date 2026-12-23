/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffb9b0();                                /* extern */
extern M2C_UNK data_020c6680;

void func_02074fa8(void *arg0) {
    u16 temp_r0;

    if ((func_01ffb9b0() != 0) && (M2C_FIELD(arg0, u16 *, 2) == 0) && (temp_r0 = M2C_FIELD(arg0, u16 *, 4), (temp_r0 != 7))) {
        switch (temp_r0) {                          /* irregular */
            case 21:
                if (M2C_FIELD(&data_020c6680, M2C_UNK(**)(u8, s32, u16), 0x74) != NULL) {
                    M2C_FIELD(&data_020c6680, M2C_UNK(**)(u8, s32, u16), 0x74)(
                        (u8) M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10));
                    return;
                }
                break;
            case 9:
                if (M2C_FIELD(&data_020c6680, M2C_UNK(**)(u8), 0x78) != NULL) {
                    M2C_FIELD(&data_020c6680, M2C_UNK(**)(u8), 0x78)((u8) M2C_FIELD(arg0, u16 *, 0x12));
                }
                break;
        }
    }
}
