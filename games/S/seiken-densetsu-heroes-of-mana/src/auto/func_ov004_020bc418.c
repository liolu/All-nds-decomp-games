#include "m2c.h"

M2C_UNK func_ov004_020bc43c();                      /* extern */
M2C_UNK func_ov004_020bc760(void *);                /* extern */

void func_ov004_020bc418(void *arg0) {
    func_ov004_020bc43c();
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        return;
    }
    func_ov004_020bc760(arg0);
}
