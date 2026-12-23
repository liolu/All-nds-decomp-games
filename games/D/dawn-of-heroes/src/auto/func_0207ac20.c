/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                            /* extern */
extern s32 data_020c54f0;

void func_0207ac20(void) {
    if (data_020c54f0 != 0) {
        func_0206cb64();
        data_020c54f0 = 0;
    }
}
