/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02087320();                            /* extern */
M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a8670();              /* extern */
extern M2C_UNK func_02087e6c;

s32 func_02087e9c(void) {
    func_02089254(3);
    if (func_020a8670(&func_02087e6c, 0) == 2) {
        return 1;
    }
    func_02089230();
    func_02087320();
    return 0;
}
