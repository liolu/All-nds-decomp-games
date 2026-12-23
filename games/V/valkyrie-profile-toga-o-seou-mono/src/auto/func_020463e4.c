#include "m2c.h"

extern M2C_UNK (*data_020b588c)();

void func_020463e4(s32 arg0) {
    if (data_020b588c == NULL) {
        return;
    }
    data_020b588c(arg0);
}
