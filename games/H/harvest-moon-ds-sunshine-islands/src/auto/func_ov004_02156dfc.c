#include "m2c.h"

M2C_UNK func_ov004_02156c08();                      /* extern */
M2C_UNK func_ov004_02159c88();  /* extern */
M2C_UNK func_ov004_0215a080();         /* extern */
M2C_UNK func_ov004_0215a1c0();          /* extern */
M2C_UNK func_ov004_0215a2a0();          /* extern */
extern M2C_UNK data_ov004_0215c494;
extern s32 data_ov004_0215d638;

void func_ov004_02156dfc(s32 arg0, void *arg1) {
    func_ov004_02156c08();
    if (data_ov004_0215d638 == 0) {
        func_ov004_0215a080(arg0 + 4, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(&data_ov004_0215c494, s32 *, 0xC));
    } else {
        func_ov004_0215a080(arg0 + 4, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(&data_ov004_0215c494, s32 *, 0));
    }
    func_ov004_0215a1c0(arg0 + 4, 0);
    func_ov004_02159c88(arg1, 3, arg0 + 4);
    func_ov004_0215a2a0(arg0 + 4, 0);
}
