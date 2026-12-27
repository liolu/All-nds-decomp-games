#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0202ba04();             /* extern */
M2C_UNK func_0203060c();                      /* extern */
M2C_UNK func_02030638();                      /* extern */
extern M2C_UNK data_020bdb48;

void *func_020406e8(void *arg0) {
    s32 var_r6;
    void *var_r7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdb48;
    var_r6                         = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        var_r7 = arg0;
        do {
            func_02029180(M2C_FIELD(M2C_FIELD(var_r7, void **, 0x24), s32 *, 0x50));
            func_0202ba04(M2C_FIELD(var_r7, void **, 0x24), 1);
            var_r6 += 1;
            var_r7 += 0x1C;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x14));
    func_0203060c(arg0);
    func_02030638(arg0);
    return arg0;
}
