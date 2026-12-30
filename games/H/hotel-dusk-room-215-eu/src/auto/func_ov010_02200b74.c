#include "m2c.h"

M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov010_02201ec0();     /* extern */
M2C_UNK func_ov010_02201f60();     /* extern */
M2C_UNK func_ov010_02202bd0();     /* extern */

void func_ov010_02200b74(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0x690);
    func_020be934(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r0) {
        case 1:
            func_ov010_02201ec0(arg0, sp0);
            if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
                return;
            }
            func_020285a8(arg0 + 0xC);
            return;
        case 2:
            func_ov010_02201f60(arg0, sp0);
            return;
        case 3:
            func_ov010_02202bd0(arg0, sp0);
            return;
        case 4:
            func_ov010_02201f60(arg0, sp0);
        /* fallthrough */
            return;
    }
}
