/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s8 data_0213d11c;
extern s8 data_0213d120;
extern s8 data_0213d134;

void func_02041d3c(void) {
    s32 var_r3;
    s8 *var_r2;

    var_r3        = 0;
    var_r2        = &data_0213d134;
    data_0213d120 = 0;
    data_0213d11c = 0;
    do {
        var_r3 += 1;
        *var_r2 = 0;
        var_r2 += 1;
    } while (var_r3 < 0xF);
}
