#include "m2c.h"

s32 func_02143910(M2C_UNK);                         /* extern */
s32 func_021439f4(M2C_UNK);                         /* extern */
M2C_UNK func_02143a9c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02143ab0(M2C_UNK, s32);                /* extern */
extern s32 data_022c9f28;

void func_02143778(void) {
    if (data_022c9f28 != 0) {
        return;
    }
    data_022c9f28 = 1;
    func_02143a9c(0, func_02143910(0));
    func_02143ab0(0, func_021439f4(0));
    func_02143ab0(2, 0);
    func_02143a9c(2, 0);
    func_02143a9c(3, func_02143910(3));
    func_02143ab0(3, func_021439f4(3));
    func_02143a9c(4, func_02143910(4));
    func_02143ab0(4, func_021439f4(4));
    func_02143a9c(5, func_02143910(5));
    func_02143ab0(5, func_021439f4(5));
    func_02143a9c(6, func_02143910(6));
    func_02143ab0(6, func_021439f4(6));
}
