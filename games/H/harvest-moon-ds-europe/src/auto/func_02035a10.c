#include "m2c.h"

M2C_UNK func_0203163c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203169c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_0209e6dc(M2C_UNK);                         /* extern */

void func_02035a10(M2C_UNK arg0) {
    func_0203163c(arg0, 0xA);
    func_0203169c(arg0, 6, 5);
    if (func_0209e6dc(5) != 0) {
        func_0203169c(arg0, 5, 0x19);
    }
    if (func_0209e6dc(4) != 0) {
        func_0203169c(arg0, 4, 0x18);
    }
    if (func_0209e6dc(3) != 0) {
        func_0203169c(arg0, 3, 0x17);
    }
    if (func_0209e6dc(2) != 0) {
        func_0203169c(arg0, 2, 0x16);
    }
    if (func_0209e6dc(1) != 0) {
        func_0203169c(arg0, 1, 0x15);
    }
    if (func_0209e6dc(0) == 0) {
        return;
    }
    func_0203169c(arg0, 0, 0x14);
}
