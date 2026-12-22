/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020883d4();                                /* extern */
M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
extern M2C_UNK data_020f5648;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *);

void func_0208848c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089230();
        func_02089254(9);
        return;
    }
    if (func_020883d4() != 0) {
        return;
    }
    if (data_021c2ce8 != NULL) {
        data_021c2ce8(&data_020f5648);
    }
    func_02089254(9);
}
