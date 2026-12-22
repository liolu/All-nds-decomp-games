/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02090980();            /* extern */
extern M2C_UNK data_020c8b3c;
extern M2C_UNK data_020c8b70;
extern M2C_UNK data_020fc898;

s32 func_02049da4(void) {
    if (func_02090980(&data_020fc898, &data_020c8b3c) == 0) {
        return 1;
    }
    if (func_02090980(&data_020fc898, &data_020c8b70) == 0) {
        return 1;
    }
    return 0;
}
