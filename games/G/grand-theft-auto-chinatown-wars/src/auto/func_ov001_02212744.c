/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02138db4();                   /* extern */
s32 func_02138f88();                  /* extern */
M2C_UNK func_02138fb4();                            /* extern */
s32 func_0213f554();                       /* extern */
s32 func_0213f5a8();          /* extern */
s32 func_0213f918();                   /* extern */
extern void *data_ov001_0221d93c;

M2C_UNK *func_ov001_02212744(s32 *arg0) {
    s32 sp0[18];
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;
    void *temp_r1;

    var_r5 = NULL;
    if (*arg0 == 0) {
        var_r4 = NULL;
        goto block_5;
    }
    func_02138db4(sp0);
    if (func_02138f88(sp0, *arg0) == 0) {
        return NULL;
    }
    var_r4 = sp0;
block_5:
    if (func_0213f554(var_r4) != 0) {
        M2C_FIELD(data_ov001_0221d93c, void **, 0x1B144) = (void *) (data_ov001_0221d93c + 0x2C);
        temp_r1                                          = M2C_FIELD(data_ov001_0221d93c, void **, 0x1B144);
        if ((temp_r1 != NULL) && (func_0213f5a8(var_r4, temp_r1, 0x10000) != 0) &&
            (func_0213f918(arg0, M2C_FIELD(data_ov001_0221d93c, void **, 0x1B144)) != 0)) {
            var_r5 = (M2C_UNK *) 1;
        }
    }
    if (var_r4 == sp0) {
        func_02138fb4();
    }
    return var_r5;
}
