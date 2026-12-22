/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026018(); /* extern */
M2C_UNK func_020342ec();                         /* extern */
M2C_UNK func_02097fb8();                         /* extern */
extern M2C_UNK func_02096f38;

s32 func_02097edc(s32 arg0) {
    func_02026018(arg0 + 0x1C, 2, 0x61C, &func_02096f38);
    func_02097fb8(arg0 + 4);
    func_020342ec(arg0);
    return arg0;
}
