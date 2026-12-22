/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b7d00();                /* extern */
M2C_UNK func_020b7d14();                /* extern */
s32 func_020b7d28();                         /* extern */
s32 func_020b7d9c();                         /* extern */
extern s32 data_0214b200;

void func_020b7e74(void) {
    if (data_0214b200 != 0) {
        return;
    }
    data_0214b200 = 1;
    func_020b7d14(0, func_020b7d9c(0));
    func_020b7d00(0, func_020b7d28(0));
    func_020b7d00(2, 0);
    func_020b7d14(2, 0);
    func_020b7d14(3, func_020b7d9c(3));
    func_020b7d00(3, func_020b7d28(3));
    func_020b7d14(4, func_020b7d9c(4));
    func_020b7d00(4, func_020b7d28(4));
    func_020b7d14(5, func_020b7d9c(5));
    func_020b7d00(5, func_020b7d28(5));
    func_020b7d14(6, func_020b7d9c(6));
    func_020b7d00(6, func_020b7d28(6));
}
