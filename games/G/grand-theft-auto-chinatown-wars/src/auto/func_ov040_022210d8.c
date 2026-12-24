/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov040_022210fc();
void func_ov040_022211bc();
void func_ov040_022210d8(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x3E) == 0) {
        func_ov040_022210fc((s32) arg0, arg1, arg2);
        if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
            func_ov040_022211bc((s32) arg0);
        }
    }
}
