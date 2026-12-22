/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b938();                   /* extern */
M2C_UNK func_0201b9c8();          /* extern */
M2C_UNK func_0201b9fc();                   /* extern */
s32 func_ov003_0223e1a4();                          /* extern */
M2C_UNK func_ov003_02293734();     /* extern */
void *func_ov003_02294300();                        /* extern */
extern M2C_UNK data_02134d64;
extern M2C_UNK func_0201b7d0;

s32 func_02019530(void) {
    func_0201b9fc(&data_02134d64);
    if (func_ov003_0223e1a4() == 4) {
        if (M2C_FIELD(func_ov003_02294300(), s32 *, 0xEAC) & 1) {
            func_0201b9c8(&data_02134d64, 0x11);
        } else {
            func_0201b9c8(&data_02134d64, 0x17);
        }
    } else {
        func_0201b938(&data_02134d64);
    }
    func_ov003_02293734(func_ov003_02294300(), &func_0201b7d0);
    return 0;
}
