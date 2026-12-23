/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afba0;
extern M2C_UNK data_020afbc0;

void func_02001a40(u32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xC657196A:
            M2C_FIELD(&data_020afba0, s8 *, 0x14) = 1;
            return;
        case 0x5C71CFFE:
            M2C_FIELD(&data_020afba0, s8 *, 0x1C) = 1;
            return;
        case 0xF064E4D4:
            M2C_FIELD(&data_020afbc0, s8 *, 4) = 1;
            return;
        case 0xB73394D2:
            M2C_FIELD(&data_020afba0, s8 *, 0xC) = 1;
            return;
    }
}
