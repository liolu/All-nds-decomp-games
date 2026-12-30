#include "m2c.h"

s32 func_020994f4();
void func_0209bc04();
extern M2C_UNK data_020efbac;
extern M2C_UNK data_020efbc0;
extern M2C_UNK data_02113694;

s32 func_0202a874(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020994f4(&data_02113694, (u8) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bc04(&data_020efbac, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bc04(&data_020efbc0, arg1);
    return 0;
}
