/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020261a0();                            /* extern */
M2C_UNK func_02042f1c();                            /* extern */
M2C_UNK func_02043c14();                            /* extern */
extern void *data_022cacec;

void func_02045640(void) {
    if (M2C_FIELD(data_022cacec, u8 *, 0x33) == 0) {
        func_02043c14();
    } else {
        func_02042f1c();
    }
    func_020261a0();
}
