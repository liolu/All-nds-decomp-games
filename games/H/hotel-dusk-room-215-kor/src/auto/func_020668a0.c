#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_02006500();          /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_0204cb90(); /* extern */
s32 func_0204d878();          /* extern */
M2C_UNK func_02066a7c();                      /* extern */
M2C_UNK func_02066abc();                            /* extern */
s32 func_020b66d8();                       /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02100f28;

s32 func_020668a0(void *arg0) {
    s32 result;
    func_02066abc();
    func_02066a7c(arg0);
    func_02006500(&data_020fde48, 0);
    func_02007a34(&data_020fde48, 0);
    func_02005f20(&data_020fddd4, 0);
    func_0204cb90(&data_020ffcc0, &data_02100f28, func_020b66d8(&data_02100ddc), 0);
    func_0204d878(&data_020ffcc0, 0);
    result                       = func_0204d878(&data_020ffcc0, 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    return result;
}
