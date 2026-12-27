#include "m2c.h"

M2C_UNK func_ov002_02173a54();         /* extern */
M2C_UNK func_ov002_02174228();                      /* extern */
s32 func_ov002_02174b74();                       /* extern */

void func_ov002_021741f8(void *arg0, s32 arg1) {
    func_ov002_02174228();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_02173a54(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24),
                        func_ov002_02174b74(M2C_FIELD(arg0, s32 *, 0x18)));
}
