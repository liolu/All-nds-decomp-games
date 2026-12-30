#include "m2c.h"

M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov006_02201220();     /* extern */
M2C_UNK func_ov006_022016b8();     /* extern */
M2C_UNK func_ov006_02201ba0();     /* extern */

void func_ov006_022008dc(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0x53C);
    func_020be934(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov006_02201220(arg0, sp0);
            break;
        case 2:
            func_ov006_022016b8(arg0, sp0);
            break;
        case 3:
            func_ov006_02201ba0(arg0, sp0);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
        return;
    }
    func_020285a8(arg0 + 0xC);
}
