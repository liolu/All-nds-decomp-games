/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ed3c();                       /* extern */
M2C_UNK func_02022f5c();                     /* extern */
extern s16 data_0207a420;
extern M2C_UNK func_02023abc;

s32 func_02023ef4(void) {
    func_02022f5c(3);
    if (func_0200ed3c(&func_02023abc) == 2) {
        data_0207a420 = 0;
        return 1;
    }
    func_02022f5c(9);
    return 0;
}
