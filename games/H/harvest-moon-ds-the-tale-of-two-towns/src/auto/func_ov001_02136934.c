/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015530();                       /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK func_ov001_02135f2c;

s32 func_ov001_02136934(void) {
    func_ov001_02134c34(3);
    if (func_02015530(&func_ov001_02135f2c) == 2) {
        M2C_FIELD(&data_ov001_0224ba20, s16 *, 4) = 0;
        return 1;
    }
    func_ov001_02134c34(9);
    return 0;
}
