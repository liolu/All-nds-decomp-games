#include "m2c.h"

s32 func_ov008_021ac294();   /* extern */
M2C_UNK func_ov008_021ac3fc();              /* extern */
s32 func_ov008_021ac574();                          /* extern */
extern M2C_UNK func_ov008_021ac500;

s32 func_ov008_021ac4c4(void) {
    s32 temp_r0;

    temp_r0 = func_ov008_021ac574();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_ov008_021ac3fc(temp_r0, func_ov008_021ac294(&func_ov008_021ac500, temp_r0, 1));
    return temp_r0;
}
