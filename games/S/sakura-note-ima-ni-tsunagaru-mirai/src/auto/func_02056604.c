#include "m2c.h"

M2C_UNK func_02067bf0();          /* extern */
extern M2C_UNK data_021c085c;
extern M2C_UNK data_021c1500;

s32 func_02056604(void) {
    s32 var_r1;

    var_r1 = 0;
    if (M2C_FIELD(&data_021c1500, void ***, 8) != 0) {
        func_02067bf0(M2C_FIELD(&data_021c1500, void ***, 8), &data_021c085c);
        M2C_FIELD(*M2C_FIELD(&data_021c1500, void ***, 8), M2C_UNK (**)(), 0x1C)(M2C_FIELD(&data_021c1500, void ***, 8), 1);
        M2C_FIELD(*M2C_FIELD(&data_021c1500, void ***, 8), M2C_UNK (**)(), 0x44)(M2C_FIELD(&data_021c1500, void ***, 8));
        M2C_FIELD(&data_021c1500, void ***, 8) = NULL;
        var_r1 = 1;
    }
    return var_r1;
}
