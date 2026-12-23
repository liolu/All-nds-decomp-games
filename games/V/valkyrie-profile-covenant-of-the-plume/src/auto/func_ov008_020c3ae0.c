#include "m2c.h"

M2C_UNK func_02004bd0();                         /* extern */
M2C_UNK func_0200e9c0();                     /* extern */
M2C_UNK func_0204fa6c();                      /* extern */

void func_ov008_020c3ae0(void *arg0) {
    func_0200e9c0(0);
    func_02004bd0((u16) M2C_FIELD(arg0, s32 *, 0x30));
    func_0204fa6c(arg0);
}
