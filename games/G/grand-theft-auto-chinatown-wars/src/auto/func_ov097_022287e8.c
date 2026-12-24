/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();
M2C_UNK func_020af454();
M2C_UNK func_020be378();
M2C_UNK func_ov097_02222678();
M2C_UNK func_ov097_02228838();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov097_0222f470;
void func_ov097_022287e8(void *arg0) {
    s32 sp0[3];
    s8 *new_var;
    func_020af454();
    func_ov097_02228838(arg0);
    func_020a3818(sp0, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, sp0, 0);
    new_var = (s8 *) arg0;
    if ((*((u8 *) (new_var + 0x2552))) == 0) {
        func_020be378(&data_021ebfe9, 0, 0, 0);
        *((u8 *) (((s8 *) arg0) + 0x2552)) = 1U;
    }
}
