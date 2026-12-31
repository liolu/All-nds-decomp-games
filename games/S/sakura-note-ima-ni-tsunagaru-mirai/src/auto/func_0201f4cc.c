#include "m2c.h"

void func_0201f584();
void func_0201f4cc(void *arg0) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F;
    if (temp_r1 == 0) {
        return;
    }
    func_0201f584(arg0, temp_r1);
}
