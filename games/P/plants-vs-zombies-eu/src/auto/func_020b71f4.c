/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                      /* extern */
M2C_UNK func_020b6d00();                 /* extern */
extern M2C_UNK data_020eadbc;
extern s32 data_02109edc;

void *func_020b71f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eadbc;
    if ((data_02109edc != 0) && !(M2C_FIELD(arg0, s32 *, 0x34) & 2)) {
        func_020b6d00(data_02109edc, arg0);
    }
    func_020342ec(arg0);
    return arg0;
}
