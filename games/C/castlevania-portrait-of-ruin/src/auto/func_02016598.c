/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015968();                     /* extern */
M2C_UNK func_02015d90();                     /* extern */

void func_02016598(void *arg0) {
    func_02015d90((s16) M2C_FIELD(arg0, s32 *, 8), (u8) M2C_FIELD(arg0, s32 *, 4));
    func_02015968(M2C_FIELD(arg0, s16 *, 0x20), (u8) M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}
