/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144cc8();                /* extern */
M2C_UNK func_02144cdc();                /* extern */
s32 func_02144cf0();                         /* extern */
s32 func_02144dd8();                         /* extern */
extern s32 data_022c22bc;

void func_02144f9c(void) {
    if (data_022c22bc != 0) {
        return;
    }
    data_022c22bc = 1;
    func_02144cdc(0, func_02144dd8(0));
    func_02144cc8(0, func_02144cf0(0));
    func_02144cc8(2, 0);
    func_02144cdc(2, 0);
    func_02144cdc(3, func_02144dd8(3));
    func_02144cc8(3, func_02144cf0(3));
    func_02144cdc(4, func_02144dd8(4));
    func_02144cc8(4, func_02144cf0(4));
    func_02144cdc(5, func_02144dd8(5));
    func_02144cc8(5, func_02144cf0(5));
    func_02144cdc(6, func_02144dd8(6));
    func_02144cc8(6, func_02144cf0(6));
}
