#include "engine.h"
#include "m2c.h"

void func_020ca2e4(M2C_UNK, M2C_UNK);
void func_020cad4c(void);
M2C_UNK func_020cad58(void);

void func_020ca57c(s32 arg0) {
    if (func_020cad58() == 0) {
        func_020cad4c();
    }
    func_020ca2e4(arg0, 2);
}
