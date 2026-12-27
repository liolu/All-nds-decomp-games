#include "m2c.h"

M2C_UNK func_0203c898();                         /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0203eb0c();             /* extern */
M2C_UNK func_020455a4();                      /* extern */
M2C_UNK func_020455d0();                      /* extern */
extern M2C_UNK data_020d1a98;

void *func_02063c54(void *arg0) {
    s32 var_r6;
    void *var_r7;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1a98;
    var_r6                         = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        var_r7 = arg0;
        do {
            func_0203c898(M2C_FIELD(M2C_FIELD(var_r7, void **, 0x24), s32 *, 0x50));
            func_0203eb0c(M2C_FIELD(var_r7, void **, 0x24), 1);
            var_r6 += 1;
            var_r7 += 0x1C;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x14));
    func_020455a4(arg0);
    func_020455d0(arg0);
    return arg0;
}
