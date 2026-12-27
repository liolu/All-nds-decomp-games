#include "m2c.h"

s32 func_ov002_0217b88c();                       /* extern */
M2C_UNK func_ov002_0217c3b0();              /* extern */
M2C_UNK func_ov002_0217dc78();                      /* extern */
M2C_UNK func_ov002_0217f024();         /* extern */
s32 func_ov002_0217f074();                       /* extern */

void func_ov002_0217dc30(void *arg0, s32 arg1) {
    s32 temp_r4;

    func_ov002_0217dc78();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_0217f024(arg1, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x14));
    temp_r4 = func_ov002_0217b88c(M2C_FIELD(arg0, s32 *, 0x18));
    func_ov002_0217c3b0(temp_r4, func_ov002_0217f074(M2C_FIELD(arg0, s32 *, 0x20)));
}
