#include "m2c.h"

M2C_UNK func_020484b8();                  /* extern */
M2C_UNK func_02048534();         /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcc4c;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccc4;

void func_02048964(s32 *arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= (s32) *arg0)) {
        func_020640a8(&data_020fccc4, &data_020fcca4, &data_020fcc4c, 0xD3);
    }
    func_020484b8(arg0, arg2);
    func_02048534(arg0, arg1, arg2);
}
