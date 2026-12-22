/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8();                   /* extern */
M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ada80();                     /* extern */
s32 func_020d7408();                       /* extern */
extern M2C_UNK data_02100568;
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020aeb38;

s32 func_020ada08(void) {
    s32 temp_r0;
    s32 var_r0;

    func_020ad1b8(&data_02100568);
    func_020ad434(3);
    temp_r0 = func_020d7408(&func_020aeb38);
    if (temp_r0 == 0) {
        return 1;
    }
    if (temp_r0 == 2) {
        func_020ada80(9);
        if (M2C_FIELD(&data_0210b860, s32 *, 0x30) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
