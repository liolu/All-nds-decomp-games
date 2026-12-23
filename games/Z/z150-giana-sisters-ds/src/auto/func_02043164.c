/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020396ec();                  /* extern */
M2C_UNK func_020431d8();             /* extern */
M2C_UNK func_02043358();             /* extern */
extern M2C_UNK data_0205fa24;

M2C_UNK **func_02043164(M2C_UNK **arg0) {
    *arg0 = &data_0205fa24;
    func_02043358(arg0, 0);
    func_020431d8(arg0, 0);
    func_020396ec(arg0);
    return arg0;
}
