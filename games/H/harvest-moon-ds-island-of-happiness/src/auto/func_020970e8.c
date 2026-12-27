#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0204428c();                    /* extern */
s32 func_02097da4();                             /* extern */
extern M2C_UNK data_020d81b8;
extern M2C_UNK func_020694c8;

void *func_020970e8(void *arg0) {
    s32 var_r5;
    s32 var_r6;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d81b8;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_0203c8a4();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    func_0203ac84(M2C_FIELD(arg0, s32 *, 0xC), 0xB8, 8, &func_020694c8);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 5) > 0) {
        var_r6 = 0;
        do {
            func_0204428c(func_02097da4(M2C_FIELD(arg0, s32 *, 8)), M2C_FIELD(arg0, s32 *, 0x10) + var_r6);
            var_r5 += 1;
            var_r6 += 0x94;
        } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 5));
    }
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x10));
    func_0203c898(arg0);
    return arg0;
}
