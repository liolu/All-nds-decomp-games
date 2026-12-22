/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f48();                            /* extern */
extern u8 data_02102a00;

void func_02000ffc(void *arg0) {
    if (data_02102a00 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02000f48();
}
