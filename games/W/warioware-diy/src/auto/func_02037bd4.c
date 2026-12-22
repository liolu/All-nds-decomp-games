/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02005ba4();                    /* extern */
M2C_UNK func_02011960();    /* extern */
void *func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c0588;

void func_02037bd4(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s16 temp_r2;
    void *temp_r4;
    void *var_r1;

    var_r1 = arg1;
    if (var_r1 != NULL) {
        var_r1 = func_020b6384(var_r1, &data_020c0544, &data_020c0588, -1);
    }
    temp_r4 = M2C_FIELD(var_r1, void **, 4);
    func_02011960(var_r1, arg2, arg3);
    temp_r2 = M2C_FIELD(temp_r4, s16 *, 0x14);
    if (temp_r2 == -1) {
        return;
    }
    func_02005ba4(arg0 + 0x120, (s16) (temp_r2 + arg4));
}
