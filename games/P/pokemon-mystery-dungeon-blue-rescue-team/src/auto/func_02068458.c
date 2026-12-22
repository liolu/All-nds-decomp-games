/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02068480();                            /* extern */
M2C_UNK func_02068a04();                            /* extern */
extern s8 *data_020e0768;

void func_02068458(s8 arg0) {
    *data_020e0768 = arg0;
    func_02068a04();
    func_02068480();
}
