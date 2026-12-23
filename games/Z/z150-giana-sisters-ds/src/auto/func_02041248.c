/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020406e4();       /* extern */
M2C_UNK func_02041774();                    /* extern */
extern M2C_UNK data_0205f600;
extern M2C_UNK data_0205f605;

s32 func_02041248(s32 arg0, s32 arg1) {
    func_02041774(arg0 + 0x8C, func_020406e4(arg1, &data_0205f600, &data_0205f605));
    return 0;
}
