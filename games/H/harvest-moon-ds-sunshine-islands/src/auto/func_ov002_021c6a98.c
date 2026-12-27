/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_ov002_021a7a0c();                      /* extern */
extern M2C_UNK data_ov002_021dc12c;

void *func_ov002_021c6a98(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    func_ov002_021a7a0c();
    var_r2                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc12c;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    } while (var_r2 < 3);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
