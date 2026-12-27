#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
s32 func_020b53a4();     /* extern */
extern M2C_UNK data_0214f8f8;
extern M2C_UNK data_0226ed20;
extern s32 data_02270100;
extern M2C_UNK func_02089190;

void func_02089a34(s32 arg0) {
    data_02270100 = arg0;
    if (func_020b53a4(0xE, &func_02089190, 0) == 0) {
        return;
    }
    func_02087eb4(9);
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC) == NULL) {
        return;
    }
    M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_0214f8f8);
}
