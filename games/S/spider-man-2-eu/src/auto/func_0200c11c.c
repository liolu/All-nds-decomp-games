/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203882c();                   /* extern */
extern s32 data_0215a9ac;
extern M2C_UNK func_0200c164;

void *func_0200c11c(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    temp_r2                      = data_0215a9ac;
    data_0215a9ac                = temp_r2 + 1;
    if (temp_r2 == 0) {
        func_0203882c(&func_0200c164);
    }
    return arg0;
}
