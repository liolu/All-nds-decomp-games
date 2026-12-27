#include "m2c.h"

M2C_UNK func_02041640(); /* extern */
M2C_UNK func_0205fae4();                      /* extern */
M2C_UNK func_0208e28c();           /* extern */
M2C_UNK func_0209f818();              /* extern */
extern M2C_UNK data_020c72b8;
extern s32 data_02115204;
extern void *data_0216b7f4;

void func_0205ea74(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r2;

    func_0209f818(data_0216b7f4 + 4, arg0);
    func_02041640(M2C_FIELD(data_0216b7f4, s32 *, 0x154) + 0x14, arg1, 0, 0, 0, 0, 0, 0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r0 != 0) {
        var_r2 = temp_r0 + 1;
    } else {
        var_r2 = M2C_FIELD(&data_020c72b8, s32 *, 0x78);
    }
    func_0208e28c(data_02115204, 0, var_r2);
    func_0205fae4(arg0);
}
