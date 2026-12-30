#include "m2c.h"

void func_020964a0();
void func_02051748();
void func_02051a48(s32 arg0, s32 arg1) {
    func_020964a0(arg0 + 0x6DC, arg1);
    if ((arg0 + 0x6DC) != M2C_FIELD(arg0, s32 *, 0x1000)) {
        return;
    }
    func_02051748(arg0, 0, 1);
}
