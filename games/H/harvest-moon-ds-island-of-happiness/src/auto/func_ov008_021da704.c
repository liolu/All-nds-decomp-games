#include "m2c.h"

M2C_UNK func_ov008_021ce59c();                   /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */
M2C_UNK func_ov008_021df500();      /* extern */
M2C_UNK func_ov008_021e155c();               /* extern */

void func_ov008_021da704(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov008_021df500(arg0, 1);
    func_ov008_021e155c(arg0);
    func_ov008_021ce59c(M2C_FIELD(temp_r4, s32 *, 0x5C8));
    func_ov008_021cf614(temp_r4);
    *arg0 = NULL;
}
