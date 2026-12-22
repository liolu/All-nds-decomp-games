/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a8dc4();   /* extern */
extern M2C_UNK data_021c4460;
extern M2C_UNK func_020877d8;

s32 func_02087838(void) {
    func_02089254(3);
    if (func_020a8dc4(&data_021c4460, &func_020877d8, 2) == 2) {
        return 1;
    }
    func_02089230();
    func_02089254(0xA);
    return 0;
}
