#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0208c904();                         /* extern */
M2C_UNK func_0208e578();                         /* extern */

s32 func_0208fd60(s32 arg0) {
    func_0208c904(arg0 + 0x11B4);
    func_0208e578(arg0);
    func_02004fc4(arg0);
    return arg0;
}
