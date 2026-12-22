#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
s32 func_0208fbbc();                                /* extern */
M2C_UNK func_0208fe88();                     /* extern */
M2C_UNK func_0208fef8();                            /* extern */
extern s32 data_02164edc;

s32 func_0208fb3c(void) {
    s32 var_r0;

    if (data_02164edc == 0) {
        var_r0 = func_0207d4a4(0x22C);
        if (var_r0 != 0) {
            var_r0 = func_0208fbbc();
        }
        data_02164edc = var_r0;
        func_0208fef8();
        func_0208fe88(0);
        return 1;
    }
    return 0;
}
