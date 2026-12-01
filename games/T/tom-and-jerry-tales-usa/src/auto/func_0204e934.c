#include "engine.h"
#include "m2c.h"

void func_0204cd18(M2C_UNK);
void func_02051d04(M2C_UNK);
extern s32 data_0206de48;
extern s32 data_021b03a0;

void func_0204e934(void) {
    if (data_0206de48 != -1) {
        func_02051d04(data_0206de48);
    }
    func_0204cd18(data_021b03a0);
    data_021b03a0 = 0;
}
