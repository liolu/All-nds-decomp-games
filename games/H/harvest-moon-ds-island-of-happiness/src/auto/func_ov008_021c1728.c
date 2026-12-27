#include "m2c.h"

M2C_UNK func_ov008_021d9b44(); /* extern */
extern M2C_UNK data_ov008_021fd538;
extern M2C_UNK func_ov008_021c23e8;

void func_ov008_021c1728(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s32 *, 0x18) == 0) {
        return;
    }
    func_ov008_021d9b44(arg0, *arg1, 0, 0, &func_ov008_021c23e8, 0);
}
