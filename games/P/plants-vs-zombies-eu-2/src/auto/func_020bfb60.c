/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201d6ec();              /* extern */
extern M2C_UNK data_020d8524;
extern M2C_UNK data_020d8538;
extern M2C_UNK data_020f4c64;
extern M2C_UNK data_020f4c78;
extern M2C_UNK data_020f4c8c;
extern M2C_UNK data_020f4ca0;
extern M2C_UNK data_020f4cb4;

M2C_UNK *func_020bfb60(M2C_UNK arg0) {
    if (func_0201d6ec(&data_020f4c64, arg0) == 0) {
        return &data_020d8524;
    }
    if (func_0201d6ec(&data_020f4c78, arg0) == 0) {
        return &data_020d8538;
    }
    if (func_0201d6ec(&data_020f4c8c, arg0) == 0) {
        return NULL;
    }
    if (func_0201d6ec(&data_020f4ca0, arg0) == 0) {
        return NULL;
    }
    func_0201d6ec(&data_020f4cb4, arg0);
    return NULL;
}
