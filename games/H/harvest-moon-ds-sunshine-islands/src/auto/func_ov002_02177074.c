#include "m2c.h"

s32 func_0205f278();                             /* extern */
M2C_UNK func_ov002_02171a04(); /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
M2C_UNK func_ov002_021742b4();              /* extern */
M2C_UNK func_ov002_02177410();                /* extern */
extern void *data_02150a9c;

s32 func_ov002_02177074(void *arg0) {
    func_ov002_021742b4(arg0 + 0x108, M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5C4));
    func_ov002_02173320(arg0 + 0xB4, 3, 0);
    if (func_0205f278(M2C_FIELD(arg0, s32 *, 0x68)) == 0) {
        func_ov002_02171a04(arg0, 2, 0);
    }
    func_ov002_02177410(arg0);
    M2C_FIELD(arg0, s8 *, 0x1EC) = 1;
    return 0;
}
