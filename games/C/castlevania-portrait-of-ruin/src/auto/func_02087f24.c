/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a8f70();                       /* extern */
extern M2C_UNK func_02087ee0;

s32 func_02087f24(void) {
    func_02089254(3);
    if (func_020a8f70(&func_02087ee0) == 2) {
        return 1;
    }
    func_02089230();
    return 0;
}
