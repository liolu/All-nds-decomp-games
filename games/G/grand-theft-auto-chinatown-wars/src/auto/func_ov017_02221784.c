/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b3b90();          /* extern */
M2C_UNK func_020b3ba8(); /* extern */
u8 *func_ov017_022217f0();               /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov017_02221784(void *arg0) {
    s32 temp_r1;
    s32 var_r4;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r1 == -1) {
        return 0;
    }
    func_020b3b90(&data_021ebff0, temp_r1, M2C_FIELD(arg0, u8 *, 0x68));
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        do {
            temp_r6 = func_ov017_022217f0(arg0, var_r4);
            temp_r7 = func_ov017_022217f0(arg0, var_r4);
            func_020b3ba8(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x64), var_r4, *temp_r6, M2C_FIELD(temp_r7, s32 *, 4),
                          M2C_FIELD(func_ov017_022217f0(arg0, var_r4), s32 *, 8));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x60));
    }
    return 1;
}
