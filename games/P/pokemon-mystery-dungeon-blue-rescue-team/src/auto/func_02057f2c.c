/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02057994();                            /* extern */
M2C_UNK func_02057e84();                            /* extern */
extern s32 *data_020e0650;

void func_02057f2c(s32 arg0) {
    *data_020e0650 = arg0;
    func_02057e84();
    func_02057994();
}
