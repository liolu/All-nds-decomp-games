#include "m2c.h"

M2C_UNK func_02025994();                         /* extern */
M2C_UNK func_0202a1b4();                      /* extern */
M2C_UNK func_0202f4b0();                      /* extern */
M2C_UNK func_02039958();             /* extern */
M2C_UNK func_0203a614();             /* extern */

void func_0203a7a4(void *arg0) {
    M2C_UNK var_r5;
    s8 temp_r0;

    var_r5 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        M2C_FIELD(arg0, u8 *, 0x50)  = 0U;
        M2C_FIELD(arg0, s16 *, 0x4E) = 0;
        var_r5                       = 1;
    }
    func_0202a1b4(arg0 + 0x3A8);
    func_02025994(M2C_FIELD(arg0, s32 *, 0x16C));
    func_0202f4b0(arg0 + 0x54);
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x4D);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02039958(arg0, var_r5);
            break;
        case 1:
            func_0203a614(arg0, var_r5);
            break;
    }
    M2C_FIELD(arg0, u16 *, 0x52) = (u16) (M2C_FIELD(arg0, u16 *, 0x52) + 1);
    M2C_FIELD(arg0, s16 *, 0x4E) = (s16) (M2C_FIELD(arg0, s16 *, 0x4E) + 1);
}
