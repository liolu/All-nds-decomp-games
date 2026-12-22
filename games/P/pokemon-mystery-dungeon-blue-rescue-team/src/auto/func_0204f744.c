/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0204f76c();                            /* extern */
M2C_UNK func_02050208();                            /* extern */
extern s8 *data_020e0600;

void func_0204f744(s8 arg0) {
    *data_020e0600 = arg0;
    func_02050208();
    func_0204f76c();
}
