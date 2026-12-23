/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_0203e998();                 /* extern */
M2C_UNK func_0203eb58();       /* extern */
M2C_UNK func_0203ec30(); /* extern */
M2C_UNK func_0206d540();                            /* extern */
M2C_UNK func_ov002_0213a954();   /* extern */

void func_ov002_0213a9c8(void *arg0) {
    s32 sp4;
    s32 sp0;
    u8 *temp_r5;
    u8 temp_r0;

    func_0206d540();
    temp_r5 = func_0203e998(arg0, 0);
    func_0203eb58(0, &sp4, &sp0);
    temp_r0 = *temp_r5;
    if ((temp_r0 != 0x10) && (temp_r0 != 0x17)) {
        return;
    }
    func_0203ec30(0, &sp4, &sp0, 2);
    func_ov002_0213a954(arg0, (s8) sp4, (s8) sp0, *M2C_FIELD(arg0, s32 **, 0x48));
}
