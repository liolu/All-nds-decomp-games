#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_0208ae08();                      /* extern */
extern M2C_UNK data_02101a58;

void *func_020a8974(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    if ((temp_r1 != 1) && (temp_r1 != 2)) {
        return arg0;
    }
    func_0208ae08(arg0 + 8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 6);
    if (temp_r0 != 0) {
        func_02085af4(&data_02101a58, 8, 0, 0xB33, (s32) temp_r0, 0x1E, 0x7FFF, 0);
    }
    return (void *) 1;
}
