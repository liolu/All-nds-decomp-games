#include "m2c.h"

M2C_UNK func_02055d00(s32);                         /* extern */
M2C_UNK func_0208f630(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 data_020ddab8;

s32 func_02068620(s32 arg0) {
    func_0208f630(0, 0xD, 0);
    func_02055d00(data_020ddab8);
    return arg0;
}
