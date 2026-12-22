#include "m2c.h"

M2C_UNK func_02058634(); /* extern */

void func_02068070(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x790) = (s32) (M2C_FIELD(arg0, s32 *, 0x790) & ~4);
    func_02058634(arg0, arg0 + 0x7E8, 0, 0);
    func_02058634(arg0, arg0 + 0x7F0, 0, 0);
    func_02058634(arg0, arg0 + 0x7F8, 0, 0);
}
