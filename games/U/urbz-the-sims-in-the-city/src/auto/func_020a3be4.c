/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a400c();                            /* extern */
extern void *data_02148f38;

void func_020a3be4(void) {
    if (M2C_FIELD(data_02148f38, s32 *, 0x48) != 1) {
        return;
    }
    func_020a400c();
}
