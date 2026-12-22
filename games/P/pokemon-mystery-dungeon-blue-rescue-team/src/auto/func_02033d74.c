/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02033270();                            /* extern */
M2C_UNK func_02033b20();                            /* extern */
extern void *data_020e052c;

void func_02033d74(s32 arg0) {
    M2C_FIELD(data_020e052c, s32 *, 4) = arg0;
    func_02033b20();
    func_02033270();
}
