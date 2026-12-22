#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
s32 func_02098460();                                /* extern */
extern s32 data_021657fc;

void func_02098474(void) {
    s32 var_r0;

    if (data_021657fc != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x680);
    if (var_r0 != 0) {
        var_r0 = func_02098460();
    }
    data_021657fc = var_r0;
}
