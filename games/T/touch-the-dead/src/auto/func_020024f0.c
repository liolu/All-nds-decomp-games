/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811b0();                                /* extern */
extern M2C_UNK data_020afae0;

void func_020024f0(s32 arg0) {
    if ((M2C_FIELD(&data_020afae0, s32 *, 0x14) != 0) && ((arg0 == -1) || (arg0 == func_020811b0()))) {
        M2C_FIELD(M2C_FIELD(&data_020afae0, void **, 0x30), u16 *, 4) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_020afae0, void **, 0x30), u16 *, 4) + 1);
    }
}
