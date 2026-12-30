#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();           /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                      /* extern */
M2C_UNK func_0209c7c4();             /* extern */
extern M2C_UNK data_020f8080;
extern M2C_UNK data_020f8960;

void func_02066ad0(void *arg0) {
    func_0209c69c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 2;
    func_0209c028(arg0 + 0x2C, &data_020f8080, 0xBA, 4);
    func_0209c044(arg0 + 0x2C, &data_020f8960);
    func_0209c69c(arg0 + 0x2C);
    func_0209c4e8(arg0 + 0x2C);
    func_0209c7c4(arg0 + 0x2C, 0);
}
