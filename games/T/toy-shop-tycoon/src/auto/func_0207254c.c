#include "m2c.h"

M2C_UNK func_02072504(); /* extern */
M2C_UNK func_020725d4();                            /* extern */
extern M2C_UNK *data_02081814;
extern M2C_UNK *data_02081818;
extern s16 data_0208f1ec;
extern M2C_UNK func_02072648;
extern M2C_UNK func_020727b8;

void func_0207254c(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_02072504(4, 3, 2, 0, 1);
    } else {
        func_02072504(4, 3, 0, 2, 1);
    }
    data_0208f1ec = (s16) arg0;
    func_020725d4();
    if (arg1 == 0) {
        return;
    }
    data_02081814 = &func_02072648;
    data_02081818 = &func_020727b8;
}
