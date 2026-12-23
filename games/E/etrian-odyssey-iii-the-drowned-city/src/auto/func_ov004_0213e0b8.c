/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201ef98();                            /* extern */
M2C_UNK func_0201f8cc();                            /* extern */
M2C_UNK func_02021cfc();                            /* extern */
M2C_UNK func_0202f568();                            /* extern */
M2C_UNK func_02032888();                            /* extern */
M2C_UNK func_020328e0();            /* extern */
M2C_UNK func_02032968();                    /* extern */
M2C_UNK func_02032d3c();                /* extern */
void *func_ov004_0213de38();                        /* extern */
s32 *func_ov004_0213de48();                         /* extern */
s32 func_ov004_0213de58();                   /* extern */

s32 func_ov004_0213e0b8(void) {
    s32 *temp_r4_2;
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r4;

    temp_r4   = func_ov004_0213de38();
    temp_r4_2 = func_ov004_0213de48();
    if (!(M2C_FIELD(temp_r4, u8 *, 0xC1) & 4)) {
        return 0;
    }
    temp_r0 = func_ov004_0213de58(1);
    func_02032968(temp_r0, temp_r0 + 0xC);
    func_020328e0(0x1000, 0x190000);
    func_0201ef98();
    func_02021cfc();
    temp_r0_2 = *temp_r4_2;
    if (temp_r0_2 != 0) {
        func_02032d3c(temp_r0_2, 0);
        func_0201f8cc();
    }
    func_02032888();
    func_0202f568();
    return 0;
}
