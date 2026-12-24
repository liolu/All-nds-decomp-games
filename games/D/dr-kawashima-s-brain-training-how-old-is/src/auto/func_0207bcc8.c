/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02068650();                         /* extern */
M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38();                         /* extern */

void *func_0207bcc8(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    func_02068650(arg0 + 0x6D4);
    var_r2                        = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    do {
        temp_r0                            = arg0 + (var_r2 * 4);
        M2C_FIELD(temp_r0, s32 *, 0x109F4) = 0;
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x10A00) = 0;
    } while (var_r2 < 3);
    return arg0;
}
