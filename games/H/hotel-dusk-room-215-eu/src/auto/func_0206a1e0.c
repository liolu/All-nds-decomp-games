#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();                    /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                         /* extern */
M2C_UNK func_0209c7c4();                /* extern */
extern s32 data_020f8dc0;
extern M2C_UNK data_020f8dd8;

s32 func_0206a1e0(void *arg0) {
    func_0209c028(arg0 + 8, &data_020f8dd8, 3, 4);
    func_0209c044(arg0 + 8, data_020f8dc0);
    func_0209c7c4(arg0 + 8, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0209c69c(arg0 + 8);
    func_0209c4e8(arg0 + 8);
    return 1;
}
