/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204fef8();              /* extern */
s32 func_0206eef8();                        /* extern */
extern M2C_UNK data_020e9990;

void func_020948c4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return;
    }
    func_0204fef8(func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1C)), &data_020e9990);
}
