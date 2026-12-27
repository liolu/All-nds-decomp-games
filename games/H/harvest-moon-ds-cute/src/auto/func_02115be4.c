#include "m2c.h"
s32 func_020a32c4(void);
s32 func_020a32b0(void);
s32 func_020a3300(void);
s32 func_020a32ec(void);
void func_02115e50(u16 *, s32, s32);
void func_02115be4(void) {
    u16 *p = (u16 *) 0x06003542;
    func_02115e50(p + 4, func_020a32c4(), 3);
    func_02115e50(p + 8, func_020a32b0(), 3);
    func_02115e50(p + 0x24, func_020a3300(), 3);
    func_02115e50(p + 0x28, func_020a32ec(), 3);
}
