#include "m2c.h"

M2C_UNK func_0209a4e4(); /* extern */
M2C_UNK func_0209a500();           /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                      /* extern */
M2C_UNK func_0209ac80();             /* extern */
extern M2C_UNK data_020f5944;
extern M2C_UNK data_020f6224;

void func_02065be0(void *arg0) {
    func_0209ab58(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 2;
    func_0209a4e4(arg0 + 0x2C, &data_020f5944, 0xBA, 4);
    func_0209a500(arg0 + 0x2C, &data_020f6224);
    func_0209ab58(arg0 + 0x2C);
    func_0209a9a4(arg0 + 0x2C);
    func_0209ac80(arg0 + 0x2C, 0);
}
