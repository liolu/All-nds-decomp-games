/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0209a9ec();                      /* extern */
M2C_UNK func_020b8f44();                      /* extern */
extern void *data_021096b0;
extern s32 data_0210b700;

s32 func_02099574(s32 arg0) {
    s32 temp_r1;
    void **var_r1;
    void *temp_r0;
    void *temp_r4;
    void *var_r2;

    temp_r1       = data_0210b700 - 1;
    data_0210b700 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021096b0;
        data_021096b0 = NULL;
        if (temp_r4 != NULL) {
            func_0209a9ec(temp_r4 + 0x24);
            var_r1 = M2C_FIELD(temp_r4, void ***, 0x1C);
            if (var_r1 != NULL) {
                var_r2  = *var_r1;
                temp_r0 = temp_r4 + 0x1C;
                if (var_r2 != temp_r0) {
                    do {
                        var_r1 = var_r2 + 4;
                        var_r2 = M2C_FIELD(var_r2, void **, 4);
                    } while (var_r2 != temp_r0);
                }
                *var_r1 = M2C_FIELD(temp_r4, void **, 0x20);
            }
            func_020b8f44(temp_r4 + 8);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
