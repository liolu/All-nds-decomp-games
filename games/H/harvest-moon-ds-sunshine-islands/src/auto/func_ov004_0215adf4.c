#include "m2c.h"

M2C_UNK func_ov004_02159c1c();     /* extern */
M2C_UNK func_ov004_02159c88(); /* extern */
M2C_UNK func_ov004_0215a080(); /* extern */
M2C_UNK func_ov004_0215a1c0();       /* extern */
M2C_UNK func_ov004_0215a2a0();       /* extern */
M2C_UNK func_ov004_0215a2dc();       /* extern */
M2C_UNK func_ov004_0215b2e4();                /* extern */
extern M2C_UNK data_ov004_0215d458;
extern M2C_UNK data_ov004_0215d484;
extern M2C_UNK data_ov004_0215d4bc;
extern M2C_UNK data_ov004_0215d4e8;

void func_ov004_0215adf4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        func_ov004_02159c1c(arg0 + 0x14, &data_ov004_0215d458);
    } else {
        func_ov004_02159c1c(arg0 + 0x14, &data_ov004_0215d484);
    }
    func_ov004_0215a080(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x18), &data_ov004_0215d4bc);
    func_ov004_0215a1c0(arg0 + 0x34, 0);
    func_ov004_0215a2dc(arg0 + 0x34, 1);
    func_ov004_02159c88(arg0 + 0x14, 0, arg0 + 0x34);
    func_ov004_0215a080(arg0 + 0x54, M2C_FIELD(arg0, s32 *, 0x18), &data_ov004_0215d4e8);
    func_ov004_0215a1c0(arg0 + 0x54, 0);
    func_ov004_0215a2a0(arg0 + 0x54, 0);
    func_ov004_02159c88(arg0 + 0x14, 3, arg0 + 0x54);
    func_ov004_0215b2e4(arg0);
}
