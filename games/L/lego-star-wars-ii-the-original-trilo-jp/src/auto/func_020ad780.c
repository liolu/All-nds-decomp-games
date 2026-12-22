/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                     /* extern */
s32 func_020aeb60();                         /* extern */
extern M2C_UNK data_0210b860;

s32 func_020ad780(void) {
    s32 temp_r0;

    M2C_FIELD(&data_0210b860, s16 *, 2)   = 0;
    M2C_FIELD(&data_0210b860, s16 *, 0xC) = 0x65;
    func_020ad434(3);
    temp_r0 = func_020aeb60(1);
    if (temp_r0 == 0x18) {
        func_020ad544(0x18);
        func_020ad434(9);
        return 0;
    }
    if (temp_r0 == 2) {
        return 1;
    }
    func_020ad544();
    func_020ad434(9);
    return 0;
}
