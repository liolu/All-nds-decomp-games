/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068650();                         /* extern */
M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38();                         /* extern */

void *func_0206e1bc(void *arg0) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    func_02068650(arg0 + 0x7D8);
    M2C_FIELD(arg0, s32 *, 0x7BC) = 1;
    M2C_FIELD(arg0, s32 *, 0x7D4) = 0;
    return arg0;
}
