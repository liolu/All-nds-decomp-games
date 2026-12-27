#include "m2c.h"

M2C_UNK func_0208034c();             /* extern */
s32 func_02080408();                          /* extern */
M2C_UNK func_020858b0();                      /* extern */
extern u16 data_020ec7fe;
extern u16 data_020ec802;

s32 func_02085838(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1E);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x1E) = (u8) (temp_r0 - 1);
    }
    if ((arg2 != 0) && (func_02080408(arg0) == 0) && (arg3 & (data_020ec7fe | data_020ec802))) {
        func_020858b0(arg0);
    }
    func_0208034c(arg0, arg1);
    return 1;
}
