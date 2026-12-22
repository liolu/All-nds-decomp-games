/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004e64();                        /* extern */
s32 func_02006454();                        /* extern */
s32 func_02014974();                       /* extern */
void *func_02014998();                     /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_0215df54;

s32 func_02013274(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = M2C_FIELD(func_02014998(&data_0215df54), s32 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r4 = func_0203a32c(0x8C);
            if (var_r4 != 0) {
                var_r4 = func_02006454(var_r4, func_02014974(&data_0215df54));
            }
            break;
        case 1:
            var_r4 = func_0203a32c(0x68);
            if (var_r4 != 0) {
                var_r4 = func_02004e64(var_r4, func_02014974(&data_0215df54));
            }
            break;
    }
    return var_r4;
}
