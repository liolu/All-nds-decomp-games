#include "engine.h"
#include "m2c.h"

void func_020b8d6c(M2C_UNK);
void func_020b8d80(M2C_UNK);

void func_020b8e24(s32 arg0, s32 arg1) {
    if (arg1 & 1) {
        func_020b8d6c(arg0);
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_020b8d80(arg0);
}
