/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02022940();     /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02186bb4;
extern void *data_022d621c;

void *func_020ee984(M2C_UNK arg0, s32 arg1) {
    void *var_r4;

    if (arg1 != 0) {
        var_r4 = func_02022940(arg0, 1, 0xE);
    } else {
        var_r4 = func_02022940(arg0, 1, 6);
    }
    func_02115ea0(&data_02186bb4);
    M2C_FIELD(var_r4, s32 *, 0x24) = (s32) M2C_FIELD(data_022d621c, s32 *, 0x68);
    M2C_FIELD(var_r4, s32 *, 0x28) = (s32) M2C_FIELD(data_022d621c, s32 *, 0x6C);
    return var_r4;
}
