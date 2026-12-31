#include "m2c.h"

void func_02057f78();
void func_02057f50();
void func_02058000(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x14) << 0x1D) >> 0x1F) == 0) {
        func_02057f78(arg0);
        return;
    }
    func_02057f50(arg0);
}
