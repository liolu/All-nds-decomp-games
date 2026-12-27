#include "m2c.h"

s32 func_0202d998();              /* extern */
s32 func_0202da44();                       /* extern */
extern M2C_UNK (*data_020bb820)(M2C_UNK);
extern M2C_UNK data_020efccc;

s32 func_0202d370(M2C_UNK arg0) {
    if (func_0202d998(&data_020efccc, arg0) != 0) {
        if (func_0202da44(&data_020efccc) == 0) {
            return 0;
        }
        data_020bb820(arg0);
        return 1;
    }
    data_020bb820(arg0);
    return 1;
}
