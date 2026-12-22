/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201d6ec();              /* extern */
extern M2C_UNK data_020d8538;
extern M2C_UNK data_020d854c;
extern M2C_UNK data_020f4c84;
extern M2C_UNK data_020f4c98;
extern M2C_UNK data_020f4cac;
extern M2C_UNK data_020f4cc0;
extern M2C_UNK data_020f4cd4;

M2C_UNK *func_020bfb74(M2C_UNK arg0) {
    if (func_0201d6ec(&data_020f4c84, arg0) == 0) {
        return &data_020d8538;
    }
    if (func_0201d6ec(&data_020f4c98, arg0) == 0) {
        return &data_020d854c;
    }
    if (func_0201d6ec(&data_020f4cac, arg0) == 0) {
        return NULL;
    }
    if (func_0201d6ec(&data_020f4cc0, arg0) == 0) {
        return NULL;
    }
    func_0201d6ec(&data_020f4cd4, arg0);
    return NULL;
}
