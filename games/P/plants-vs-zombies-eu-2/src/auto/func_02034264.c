/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_020350f4();                   /* extern */
M2C_UNK func_02035100();                   /* extern */
extern M2C_UNK data_02106e64;
extern M2C_UNK data_02106e70;

s32 func_02034264(s32 arg0) {
    s32 temp_r4;

    func_020350f4(&data_02106e70);
    temp_r4                             = M2C_FIELD(&data_02106e64, s32 *, 8);
    M2C_FIELD(&data_02106e64, s32 *, 8) = arg0;
    func_02035100(&data_02106e70);
    return temp_r4;
}
