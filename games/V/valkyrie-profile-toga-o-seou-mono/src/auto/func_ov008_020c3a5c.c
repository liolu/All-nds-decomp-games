#include "m2c.h"

M2C_UNK func_02004bd0();                         /* extern */
M2C_UNK func_0200e9c0();                     /* extern */
M2C_UNK func_0204f970();             /* extern */

void func_ov008_020c3a5c(void *arg0, M2C_UNK arg1) {
    func_0200e9c0(0);
    func_02004bd0((u16) M2C_FIELD(arg0, s32 *, 0x30));
    func_0204f970(arg0, arg1);
}
