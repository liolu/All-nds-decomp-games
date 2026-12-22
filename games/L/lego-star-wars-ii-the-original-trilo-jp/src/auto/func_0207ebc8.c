/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020866b4();              /* extern */
s32 func_020866e4();              /* extern */
M2C_UNK func_02086738();              /* extern */
s32 func_02093c5c();                             /* extern */
extern M2C_UNK data_02105278;

void func_0207ebc8(void *arg0) {
    func_02086738(&data_02105278, func_02093c5c(M2C_FIELD(arg0, s32 *, 4)));
    if (func_02093c5c(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        func_020866b4(&data_02105278, 1);
        func_020866b4(&data_02105278, 5);
        func_020866b4(&data_02105278, 0xA);
        return;
    }
    if ((func_02093c5c(M2C_FIELD(arg0, s32 *, 4)) == 4) || (func_02093c5c(M2C_FIELD(arg0, s32 *, 4)) == 9) ||
        (func_02093c5c(M2C_FIELD(arg0, s32 *, 4)) == 0xE)) {
        if (func_020866e4(&data_02105278, 4) == 0) {
            return;
        }
        if (func_020866e4(&data_02105278, 9) == 0) {
            return;
        }
        if (func_020866e4(&data_02105278, 0xE) == 0) {
            return;
        }
        func_020866b4(&data_02105278, 0xF);
        return;
    }
    if (func_02093c5c(M2C_FIELD(arg0, s32 *, 4)) == 0xF) {
        return;
    }
    func_020866b4(&data_02105278, func_02093c5c(M2C_FIELD(arg0, s32 *, 4)) + 1);
}
