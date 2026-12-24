/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov111_02222558();
void func_020b8bfc();
void func_ov111_02222524();
void func_ov111_022225c8();
void func_ov111_022225d8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xB9) = 1;
    if (func_ov111_02222558((s32) arg0) != 0) {
        func_020b8bfc((s32) (arg0 + 0xB0), 0x32);
        func_ov111_02222524((s32) arg0);
        return;
    }
    func_ov111_022225c8(arg0);
}
