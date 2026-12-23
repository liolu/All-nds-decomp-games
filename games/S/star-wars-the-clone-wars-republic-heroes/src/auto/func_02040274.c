/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027654();                         /* extern */
M2C_UNK func_02039f48();                 /* extern */

void func_02040274(void *arg0) {
    func_02027654(M2C_FIELD(arg0, s32 *, 4) + 0x110);
    func_02039f48(arg0, 0);
}
