/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38();                         /* extern */
M2C_UNK func_02084e08();                         /* extern */

void *func_02067588(void *arg0) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    func_02084e08(arg0 + 0x794);
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x78C) = 0;
    M2C_FIELD(arg0, s32 *, 0xE9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xE98) = 0;
    return arg0;
}
