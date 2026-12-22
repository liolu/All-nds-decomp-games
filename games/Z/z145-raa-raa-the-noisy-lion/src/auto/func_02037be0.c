/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
s32 func_02037ba4();                                /* extern */
extern s32 data_0207f81c;

s32 func_02037be0(void) {
    s32 var_r0;

    if (data_0207f81c == 0) {
        var_r0 = func_02020f10(0x10);
        if (var_r0 != 0) {
            var_r0 = func_02037ba4();
        }
        data_0207f81c = var_r0;
    }
    return data_0207f81c;
}
