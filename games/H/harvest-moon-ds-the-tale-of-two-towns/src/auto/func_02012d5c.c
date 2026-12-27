/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02013654();                            /* extern */
M2C_UNK func_02013658();                            /* extern */
s32 func_ov001_02131bf0();                          /* extern */
M2C_UNK func_ov001_02132604();           /* extern */
s8 func_ov001_02132624();                           /* extern */
M2C_UNK func_ov001_02132634();                      /* extern */
M2C_UNK func_ov001_02132d70();                    /* extern */
extern M2C_UNK data_0205dc38;

void func_02012d5c(void) {
    s8 temp_r0;

    temp_r0                            = func_ov001_02132624();
    M2C_FIELD(&data_0205dc38, s8 *, 9) = temp_r0;
    if (func_ov001_02131bf0() == 0) {
        func_02013654();
        func_ov001_02132604(temp_r0, -1);
        func_ov001_02132634();
        M2C_FIELD(&data_0205dc38, s8 *, 8)  = 1;
        M2C_FIELD(&data_0205dc38, s32 *, 0) = 0xA;
        return;
    }
    func_ov001_02132d70(temp_r0);
    func_02013658();
    M2C_FIELD(&data_0205dc38, s8 *, 8)  = 1;
    M2C_FIELD(&data_0205dc38, s32 *, 0) = 8;
}
