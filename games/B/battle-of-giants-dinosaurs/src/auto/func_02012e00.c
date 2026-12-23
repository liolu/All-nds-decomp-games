/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02012e20();            /* extern */
M2C_UNK func_02053000();                         /* extern */

void func_02012e00(void *arg0) {
    func_02053000(arg0 + 0x88);
    func_02012e20(arg0 + 0x88, M2C_FIELD(arg0, s32 *, 0x20) - 0x30,
                  M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x28));
}
