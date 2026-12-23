/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02054330();                             /* extern */
s32 func_02074ec8();                                /* extern */
M2C_UNK func_02075084();                    /* extern */
extern s32 data_020afec8;

void func_0207f31c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x13C) != 0) {
        if (data_020afec8 == 0) {
            var_r0 = func_02054330(0x10);
            if (var_r0 != 0) {
                var_r0 = func_02074ec8();
            }
            data_020afec8 = var_r0;
        }
        func_02075084(data_020afec8, M2C_FIELD(arg0, s32 *, 0x13C));
    }
}
