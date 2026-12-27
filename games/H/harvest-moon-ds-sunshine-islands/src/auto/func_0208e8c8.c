#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02086aa0();            /* extern */
s32 func_02086b78();                         /* extern */
s32 func_02086be0();                         /* extern */
M2C_UNK func_0208b78c();                            /* extern */
M2C_UNK func_0208c154();           /* extern */
M2C_UNK func_0208c56c();                         /* extern */
M2C_UNK func_0208c6a4();                            /* extern */
s32 func_02091f58();                        /* extern */
extern s32 data_02155b74;

s32 func_0208e8c8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 var_r4;

    temp_r4 = data_02155b74;
    if (func_02091f58(temp_r4, func_02086b78(arg1)) == 0) {
        func_0208c154(M2C_FIELD(arg0, s32 *, 0x14), 0x57A, 0x9A);
        return 0;
    }
    func_02035e8c(0xA6, 2);
    func_02086aa0(arg1, arg2);
    var_r4 = 0;
    if (func_02086be0(arg1) != 0) {
        func_0208c56c(M2C_FIELD(arg0, s32 *, 0x14));
        func_0208b78c();
        func_0208c6a4();
        var_r4 = 1;
    }
    return var_r4;
}
