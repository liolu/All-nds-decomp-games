/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d6fe8(); /* extern */
s32 func_020d7704();                         /* extern */
s32 func_020d92b0();                  /* extern */
extern M2C_UNK data_02115ad8;
extern M2C_UNK data_02139d3c;

void func_020accf8(void *arg0) {
    M2C_UNK var_r0;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x660) == -1) {
        return;
    }
    temp_r0 = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), &data_02115ad8);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x674) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d6fe8(func_020d7704(var_r0), temp_r0, 0, M2C_FIELD(arg0, s16 *, 0x662) * 0x10,
                  M2C_FIELD(arg0, s16 *, 0x660) * 0x10, 0x10);
}
