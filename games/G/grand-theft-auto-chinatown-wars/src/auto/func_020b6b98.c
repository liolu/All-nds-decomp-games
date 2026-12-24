/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020b67f0();                      /* extern */
M2C_UNK func_020b69fc();                      /* extern */

void *func_020b6b98(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x130), arg0 + 0x130);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x128), arg0 + 0x128);
    func_020b69fc(arg0 + 0xF0);
    func_020b69fc(arg0 + 0xB8);
    func_020b67f0(arg0 + 0x1C);
    return arg0;
}
