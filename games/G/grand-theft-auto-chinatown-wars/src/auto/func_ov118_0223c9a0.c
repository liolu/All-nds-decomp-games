/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_ov118_02236aa4();                      /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov118_0223c9a0(s32 arg0) {
    func_ov118_02236aa4();
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
