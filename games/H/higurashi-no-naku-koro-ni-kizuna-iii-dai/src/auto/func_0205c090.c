#include "m2c.h"

void func_02027f3c();
s32 func_0205c274();
void func_0205c12c();
void func_0208c174();
s32 func_0209a078();                             /* extern */
extern M2C_UNK data_021159e4;

void func_0205c090(s32 arg0) {
    func_02027f3c(&data_021159e4, 1);
    if ((u32) arg0 >= 0x78U) {
        return;
    }
    if (func_0209a078(arg0) != 1) {
        return;
    }
    func_0205c12c(func_0205c274(arg0));
    func_0208c174(9, 0x808, 1, 0x33, 0, 0xCC, 0x28, 0x510, 0, 0, 0x80, 2);
}
