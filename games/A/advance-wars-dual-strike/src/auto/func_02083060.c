/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02075c90();                                /* extern */
M2C_UNK func_0207e320();                            /* extern */
extern s16 data_022cc024;

void func_02083060(void *arg0) {
    func_0207e320();
    if (M2C_FIELD(arg0, u8 *, 0x2E) == func_02075c90()) {
        data_022cc024 = 0;
    }
}
