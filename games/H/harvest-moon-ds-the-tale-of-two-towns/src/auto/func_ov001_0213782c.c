/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02135fcc();                          /* extern */
M2C_UNK func_ov001_021382b0();               /* extern */
extern M2C_UNK data_ov001_0224e380;

s32 func_ov001_0213782c(void) {
    if (M2C_FIELD(&data_ov001_0224e380, s32 *, 0) != 2) {
        return 0;
    }
    if (func_ov001_02135fcc() != 1) {
        return 0;
    }
    M2C_FIELD(&data_ov001_0224e380, s8 *, 4) = 1;
    func_ov001_021382b0(5);
    return 1;
}
