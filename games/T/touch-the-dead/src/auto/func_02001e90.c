/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afba0;
extern u8 data_020afbc0;

void func_02001e90(u32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xC657196A:
            M2C_FIELD(&data_020afba0, u8 *, 0x10) = (u8) (M2C_FIELD(&data_020afba0, u8 *, 0x10) + 1);
            if ((u32) M2C_FIELD(&data_020afba0, u8 *, 0x10) > 3U) {
                M2C_FIELD(&data_020afba0, u8 *, 0x10) = 3U;
                return;
            }
            return;
        case 0x5C71CFFE:
            M2C_FIELD(&data_020afba0, u8 *, 0x18) = (u8) (M2C_FIELD(&data_020afba0, u8 *, 0x18) + 1);
            if ((u32) M2C_FIELD(&data_020afba0, u8 *, 0x18) > 3U) {
                M2C_FIELD(&data_020afba0, u8 *, 0x18) = 3U;
                return;
            }
            break;
        case 0xF064E4D4:
            data_020afbc0 += 1;
            if ((u32) data_020afbc0 > 3U) {
                data_020afbc0 = 3;
                return;
            }
            break;
        case 0xB73394D2:
            M2C_FIELD(&data_020afba0, u8 *, 8) = (u8) (M2C_FIELD(&data_020afba0, u8 *, 8) + 1);
            if ((u32) M2C_FIELD(&data_020afba0, u8 *, 8) > 2U) {
                M2C_FIELD(&data_020afba0, u8 *, 8) = 2U;
            }
            break;
    }
}
