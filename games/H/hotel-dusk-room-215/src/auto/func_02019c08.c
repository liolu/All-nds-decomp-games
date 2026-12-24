#include "m2c.h"

M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0209714c(); /* extern */
M2C_UNK func_02097544();                   /* extern */
extern M2C_UNK data_02101b44;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_02019c08(void *arg0) {
    func_0208a028(&data_02101b44, 0);
    func_02097544(&data_0211018c);
    func_0209714c(&data_021046b8, 2, 1);
    M2C_FIELD(arg0, s16 *, 4) = 3;
    return 0;
}
