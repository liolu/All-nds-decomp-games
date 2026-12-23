/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811f0();                                /* extern */
extern M2C_UNK data_020afb60;
extern M2C_UNK data_020afba0;

u16 func_02001e08(u32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xC657196A:
            return 0x270FU;
        case 0x5C71CFFE:
            if ((((u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x18) >> 0x1E) == 2) && (func_020811f0() == 0)) {
                return 0x270FU;
            }
            return M2C_FIELD(&data_020afba0, u16 *, 0x1A);
        case 0xF064E4D4:
            if ((((u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x18) >> 0x1E) == 2) && (func_020811f0() == 0)) {
                return 0x270FU;
            }
            return M2C_FIELD(&data_020afba0, u16 *, 0x22);
        case 0xB73394D2:
            return 0U;
        default:
            return 0U;
    }
}
