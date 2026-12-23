/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020520e0();                            /* extern */
M2C_UNK func_020b5fe0();                   /* extern */
extern M2C_UNK data_02148b20;

s32 func_020a4bc0(void) {
    func_020520e0();
    func_020b5fe0(&data_02148b20);
    return 1;
}
