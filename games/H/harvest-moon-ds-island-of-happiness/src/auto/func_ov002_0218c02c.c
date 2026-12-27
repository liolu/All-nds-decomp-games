#include "m2c.h"

s32 func_0203896c();                          /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0204428c();                    /* extern */
M2C_UNK func_02069ea8();                      /* extern */
extern M2C_UNK data_ov002_021a5b9c;

void *func_ov002_0218c02c(void *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5b9c;
    var_r5                         = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x24));
        if (func_0203896c(M2C_FIELD(arg0, u8 *, 0x14), M2C_FIELD(arg0, u8 *, 0x12)) > 0) {
            var_r6 = 0;
            do {
                func_0204428c(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C) + var_r6);
                var_r5 += 1;
                var_r6 += 0x94;
            } while (var_r5 < func_0203896c(M2C_FIELD(arg0, u8 *, 0x14), M2C_FIELD(arg0, u8 *, 0x12)));
        }
    } else if ((s32) M2C_FIELD(arg0, u8 *, 0x14) > 0) {
        var_r6_2 = 0;
        do {
            func_0204428c(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C) + var_r6_2);
            var_r5 += 1;
            var_r6_2 += 0x94;
        } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x14));
    }
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x1C));
    func_02069ea8(arg0);
    func_0203c898(arg0);
    return arg0;
}
