/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afba0;
extern u8 data_020afbc0;

u8 func_02001f1c(u32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xC657196A:
            return M2C_FIELD(&data_020afba0, u8 *, 0x10);
        case 0x5C71CFFE:
            return M2C_FIELD(&data_020afba0, u8 *, 0x18);
        case 0xF064E4D4:
            return data_020afbc0;
        case 0xB73394D2:
            return M2C_FIELD(&data_020afba0, u8 *, 8);
        default:
            return 0U;
    }
}
