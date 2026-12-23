/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020626e8();                            /* extern */
M2C_UNK func_02062738();                            /* extern */
s32 func_0208b644();                                /* extern */
M2C_UNK func_0208b830();                    /* extern */

void func_02091218(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, 0);
    }
    func_020626e8();
    func_02062738();
    func_0208b830(func_0208b644(), 1);
}
