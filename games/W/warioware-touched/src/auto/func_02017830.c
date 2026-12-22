/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02017818();          /* extern */
extern M2C_UNK data_02098c34;
extern M2C_UNK data_02098c88;
extern M2C_UNK data_02098cdc;
extern M2C_UNK data_02098d30;

void func_02017830(M2C_UNK arg0, u32 arg1) {
    M2C_UNK *var_r2;

    var_r2 = NULL;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = &data_02098c34;
            break;
        case 1:
            var_r2 = &data_02098c88;
            break;
        case 2:
            var_r2 = &data_02098cdc;
            break;
        case 3:
            var_r2 = &data_02098d30;
            break;
    }
    func_02017818(arg0, var_r2);
}
