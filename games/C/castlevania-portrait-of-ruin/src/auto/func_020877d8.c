/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a8624();                       /* extern */
extern M2C_UNK func_02087888;

void func_020877d8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089230();
        func_02089254(0xA);
        return;
    }
    if (func_020a8624(&func_02087888) != 0) {
        func_02089230();
        func_02089254(0xA);
        return;
    }
    func_02089254(1);
}
