/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02038e10();                            /* extern */
M2C_UNK func_02038f54();                            /* extern */
extern s32 *data_020e0554;

void func_02038f58(s32 arg0) {
    *data_020e0554 = arg0;
    func_02038f54();
    func_02038e10();
}
