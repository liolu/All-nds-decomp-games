#include "m2c.h"

s32 func_0212cde0(M2C_UNK);                         /* extern */
s32 func_0212cec4(M2C_UNK);                         /* extern */
M2C_UNK func_0212cf6c(M2C_UNK, s32);                /* extern */
M2C_UNK func_0212cf80(M2C_UNK, s32);                /* extern */
extern s32 data_022d0a9c;

void func_0212cc48(void) {
    if (data_022d0a9c != 0) {
        return;
    }
    data_022d0a9c = 1;
    func_0212cf6c(0, func_0212cde0(0));
    func_0212cf80(0, func_0212cec4(0));
    func_0212cf80(2, 0);
    func_0212cf6c(2, 0);
    func_0212cf6c(3, func_0212cde0(3));
    func_0212cf80(3, func_0212cec4(3));
    func_0212cf6c(4, func_0212cde0(4));
    func_0212cf80(4, func_0212cec4(4));
    func_0212cf6c(5, func_0212cde0(5));
    func_0212cf80(5, func_0212cec4(5));
    func_0212cf6c(6, func_0212cde0(6));
    func_0212cf80(6, func_0212cec4(6));
}
