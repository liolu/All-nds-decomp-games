/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020aa6e8();       /* extern */
extern s32 (*data_021c2d14)(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_021c2d20;
extern M2C_UNK data_021c2d60;
extern M2C_UNK func_020890b4;

s32 func_020890fc(void) {
    func_02089254(3);
    if (func_020aa6e8(&func_020890b4, data_021c2d14(&data_021c2d20, &data_021c2d60), &data_021c2d20) == 2) {
        return 1;
    }
    func_02089230();
    func_02089254(9);
    return 0;
}
