#include "m2c.h"

M2C_UNK func_0202decc();                /* extern */
M2C_UNK func_0202f2e0();       /* extern */
M2C_UNK func_02031620();            /* extern */
extern M2C_UNK data_0214b060;
extern s32 data_0214b1b4;
extern s32 data_0214b1bc;

void func_02042e74(void) {
    if (!(M2C_FIELD(&data_0214b060, s32 *, 8) & 4)) {
        return;
    }
    if (data_0214b1bc != -1) {
        func_0202f2e0(data_0214b1bc, 1, 0);
    }
    if (data_0214b1b4 != -1) {
        func_0202decc(data_0214b1b4, 0);
    }
    func_02031620(1, 0);
    M2C_FIELD(&data_0214b060, s32 *, 8) = (s32) (M2C_FIELD(&data_0214b060, s32 *, 8) & ~4);
}
