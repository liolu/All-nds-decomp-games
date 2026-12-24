/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38();                         /* extern */
M2C_UNK func_0206f024();                         /* extern */
M2C_UNK func_02084e08();                         /* extern */

void *func_02075424(void *arg0, s32 arg1) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    func_02084e08(arg0 + 0x798);
    func_0206f024(arg0 + 0xEA8);
    M2C_FIELD(arg0, s32 *, 0x6CC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74C) = 0;
    return arg0;
}
