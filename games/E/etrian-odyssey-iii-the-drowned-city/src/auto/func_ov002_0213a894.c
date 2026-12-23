/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_02032c84();                /* extern */
s32 func_0203c8e8();                              /* extern */
void *func_0203e998();              /* extern */
M2C_UNK func_0203eb58();       /* extern */
M2C_UNK func_020d9b2c();                /* extern */
M2C_UNK func_020d9ba0();                /* extern */
s32 func_ov002_0213fb74(); /* extern */
M2C_UNK func_ov002_02140440();          /* extern */
s32 func_ov002_02140d4c();                   /* extern */

void func_ov002_0213a894(M2C_UNK arg0) {
    s32 sp8;
    s32 sp4;
    void *temp_r0;

    temp_r0                     = func_0203e998(arg0, 0);
    M2C_FIELD(temp_r0, s8 *, 5) = 1;
    func_0203eb58(0, &sp8, &sp4);
    func_02032c84(func_ov002_0213fb74(arg0, (s8) sp8, (s8) sp4, 0, 1), 0);
    func_ov002_02140440(func_ov002_02140d4c(arg0), 1);
    if (M2C_FIELD(temp_r0, u8 *, 0) == 0x10) {
        func_020d9b2c(arg0, func_0203c8e8(M2C_FIELD(func_0201bbb0(), u8 *, 4)));
        return;
    }
    func_020d9ba0(arg0, func_0203c8e8(M2C_FIELD(func_0201bbb0(), u8 *, 4)));
}
