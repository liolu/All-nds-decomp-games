#include "m2c.h"

M2C_UNK func_02048fb0();                     /* extern */
M2C_UNK func_020495a4();                     /* extern */
void *func_02083198();                              /* extern */
s32 func_02086858();                                /* extern */
M2C_UNK func_02086988();       /* extern */
extern void *data_020ec320;
extern s32 data_020ec36c;

s32 func_02048f44(M2C_UNK arg0) {
    s32 var_r0;
    void *var_r0_2;

    var_r0 = data_020ec36c;
    if (var_r0 == 0) {
        var_r0 = func_02086858();
    }
    func_02086988(var_r0, 0, 0);
    func_02048fb0(0);
    var_r0_2 = data_020ec320;
    if (var_r0_2 == NULL) {
        var_r0_2 = func_02083198();
    }
    M2C_FIELD(var_r0_2, s8 *, 8) = 1;
    func_02048fb0(0);
    func_020495a4(arg0);
    return 1;
}
