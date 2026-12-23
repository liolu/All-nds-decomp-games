/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02078990();                    /* extern */

void func_02078000(void *arg0, u16 *arg1) {
    func_02078990(M2C_FIELD(arg0, s32 *, 0x1C), 0x3FF & *arg1);
}
