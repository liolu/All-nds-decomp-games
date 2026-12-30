#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();           /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                      /* extern */
M2C_UNK func_0209c7c4();             /* extern */
extern M2C_UNK data_020f7f60;
extern M2C_UNK data_020f895c;

void func_02066a70(void *arg0) {
    func_0209c69c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    func_0209c028(arg0 + 0x2C, &data_020f7f60, 0x24, 4);
    func_0209c044(arg0 + 0x2C, &data_020f895c);
    func_0209c69c(arg0 + 0x2C);
    func_0209c4e8(arg0 + 0x2C);
    func_0209c7c4(arg0 + 0x2C, 0);
}
