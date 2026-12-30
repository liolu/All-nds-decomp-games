#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_02019fdc();                      /* extern */
M2C_UNK func_0201a064();                      /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;

s32 func_02019aa4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 0);
    func_02005f30(&data_020fde94, 0);
    func_02019fdc(arg0);
    func_0201a064(arg0);
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x93;
    return 1;
}
