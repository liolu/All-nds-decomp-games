/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d968;

s32 func_ov001_02215aa8(s32 arg0) {
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        return 0;
    }
    if (arg0 == (M2C_FIELD(M2C_FIELD(&data_ov001_0221d968, void **, 4), u16 *, 0x34) & arg0)) {
        return 1;
    }
    return 0;
}
