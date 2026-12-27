/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov008_021cf614();                /* extern */
M2C_UNK func_ov008_021ce59c();                   /* extern */

void func_ov008_021f08c0(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov008_021ce59c(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_ov008_021cf614(temp_r4);
}
