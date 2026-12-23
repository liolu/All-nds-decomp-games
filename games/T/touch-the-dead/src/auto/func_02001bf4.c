/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afba0;
extern M2C_UNK data_020afbc0;

u8 func_02001bf4(u32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xC657196A:
            return M2C_FIELD(&data_020afba0, u8 *, 0x11);
        case 0x5C71CFFE:
            return M2C_FIELD(&data_020afba0, u8 *, 0x19);
        case 0xF064E4D4:
            return M2C_FIELD(&data_020afbc0, u8 *, 1);
        case 0xB73394D2:
            return 1U;
        default:
            return 0U;
    }
}
