#include "m2c.h"

void func_020963d4();
void func_020512c8();
void func_020515c8(s32 arg0, s32 arg1) {
    func_020963d4(arg0 + 0x6DC, arg1);
    if ((arg0 + 0x6DC) != M2C_FIELD(arg0, s32 *, 0x1000)) {
        return;
    }
    func_020512c8(arg0, 0, 1);
}
