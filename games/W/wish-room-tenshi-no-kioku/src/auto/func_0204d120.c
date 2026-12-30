#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_02038d98();                         /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_0205cde8();                      /* extern */
M2C_UNK func_0205cf38();                      /* extern */
M2C_UNK func_02087c90();                      /* extern */
M2C_UNK func_02090d88();                      /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fe4b4;

void func_0204d120(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r0 == 0) {
        func_02090d88(arg0 + 0x8A4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_02087c90(arg0 + 0x1BC);
        func_0205cf38(arg0 + 0x5A0);
    } else if (temp_r0 == 1) {
        func_02038d98(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    func_02005f30(&data_020fde94, 0);
    M2C_FIELD(arg0, s32 *, 0x44C) = arg1;
    func_0205cde8(arg0 + 0x5A0);
    M2C_FIELD(arg0, s16 *, 0x162) = 2;
}
