/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020aa6e8();       /* extern */
extern s32 (*data_021c2d1c)(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_021c2d20;
extern M2C_UNK data_021c2e40;
extern M2C_UNK func_0208848c;

s32 func_020884f4(void) {
    func_02089254(3);
    if (func_020aa6e8(&func_0208848c, data_021c2d1c(&data_021c2d20, &data_021c2e40), &data_021c2d20) == 2) {
        return 1;
    }
    func_02089230();
    func_02089254(9);
    return 0;
}
