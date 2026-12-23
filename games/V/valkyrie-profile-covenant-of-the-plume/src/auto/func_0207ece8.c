#include "m2c.h"

M2C_UNK func_0207e9a8();                            /* extern */
extern u16 data_020b8258;

void func_0207ece8(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x86);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x87) != 0) {
                M2C_FIELD(arg0, u8 *, 0x87)  = 0U;
                M2C_FIELD(arg0, s32 *, 0x74) = 0x1000;
                M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
                M2C_FIELD(arg0, s16 *, 0x84) = 8;
                M2C_FIELD(arg0, u8 *, 0x86)  = (u8) (M2C_FIELD(arg0, u8 *, 0x86) + 1);
            }
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x84) = (s16) (M2C_FIELD(arg0, s16 *, 0x84) - data_020b8258);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x84) <= 0) {
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
                M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
                M2C_FIELD(arg0, u8 *, 0x86)  = (u8) (M2C_FIELD(arg0, u8 *, 0x86) - 1);
            }
            break;
    }
    func_0207e9a8(arg0, arg1);
}
