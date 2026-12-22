/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a8c34();            /* extern */
extern M2C_UNK data_021c2d60;
extern M2C_UNK func_02089168;

s32 func_020891e4(void) {
    func_02089254(3);
    if (func_020a8c34(&func_02089168, &data_021c2d60) == 2) {
        return 1;
    }
    func_02089230();
    func_02089254(9);
    return 0;
}
