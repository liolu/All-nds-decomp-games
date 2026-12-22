/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02005698();                         /* extern */
s32 func_02005778();                         /* extern */
M2C_UNK func_0200581c();                /* extern */
M2C_UNK func_02005830();                /* extern */
extern s32 data_020fe798;

void func_0200550c(void) {
    if (data_020fe798 != 0) {
        return;
    }
    data_020fe798 = 1;
    func_0200581c(0, func_02005698(0));
    func_02005830(0, func_02005778(0));
    func_02005830(2, 0);
    func_0200581c(2, 0);
    func_0200581c(3, func_02005698(3));
    func_02005830(3, func_02005778(3));
    func_0200581c(4, func_02005698(4));
    func_02005830(4, func_02005778(4));
    func_0200581c(5, func_02005698(5));
    func_02005830(5, func_02005778(5));
    func_0200581c(6, func_02005698(6));
    func_02005830(6, func_02005778(6));
}
