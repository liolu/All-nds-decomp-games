#include "m2c.h"

M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020ea138;
extern M2C_UNK data_0210da40;

s32 func_02050c58(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 2)) {
        func_0205376c(0, &data_020ea138, -2);
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_0210da40 + (arg0 * 4)));
}
