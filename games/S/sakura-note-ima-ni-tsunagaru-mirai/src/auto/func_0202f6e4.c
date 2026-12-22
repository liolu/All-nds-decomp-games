#include "m2c.h"

M2C_UNK func_0201779c();              /* extern */
M2C_UNK func_02017840();         /* extern */
s32 func_02017904();                     /* extern */
void *func_0202d694();                           /* extern */
M2C_UNK func_0202f5dc(); /* extern */
u32 func_0202f638();                             /* extern */
M2C_UNK func_0202f640();              /* extern */
extern M2C_UNK data_020936e8;

s32 func_0202f6e4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3) {
    s32 temp_r2;
    s32 var_r6;
    void *temp_r0;

    temp_r0 = func_0202d694(0xC94);
    if (temp_r0 != NULL) {
        temp_r2                           = M2C_FIELD(arg0, s32 *, 0x84);
        M2C_FIELD(arg0, s32 *, 0x84)      = (s32) (temp_r2 + 1);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020936e8;
        M2C_FIELD(temp_r0, s32 *, 0xC84)  = temp_r2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
    }
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0202f5dc(temp_r0, arg1, arg2, arg3);
    var_r6 = func_02017904(arg0 + 4, 0);
    if (var_r6 != 0) {
    loop_7:
        if (func_0202f638(var_r6) > arg3) {
            func_02017840(arg0 + 4, var_r6, temp_r0);
        } else {
            var_r6 = func_02017904(arg0 + 4, var_r6);
            if (var_r6 != 0) {
                goto loop_7;
            }
        }
    }
    if (var_r6 == 0) {
        func_0201779c(arg0 + 4, temp_r0);
    }
    func_0202f640(temp_r0, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 1);
    return M2C_FIELD(temp_r0, s32 *, 0xC84);
}
