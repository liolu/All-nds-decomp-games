/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010dd0(); /* extern */
M2C_UNK func_0202e17c();      /* extern */
extern M2C_UNK data_0206e4df;
extern M2C_UNK data_0206e93c;
extern M2C_UNK data_0206e944;
extern M2C_UNK data_0206e950;
extern M2C_UNK data_0206e958;

void func_0202f56c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r7;
    void *var_r2;

    if (arg1 == 0) {
        func_02010dd0(&data_0206e93c, &data_0206e944, &data_0206e4df, 0x5C2);
    }
    var_r7 = 0;
    if (arg2 > 0) {
        do {
            func_0202e17c(arg1, &data_0206e950);
            var_r7 += 1;
        } while (var_r7 < arg2);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        var_r2 = arg0 + 0x21;
    } else {
        var_r2 = M2C_FIELD(arg0, void **, 0x28);
    }
    func_0202e17c(arg1, &data_0206e958, var_r2);
}
