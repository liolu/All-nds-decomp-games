/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206db34();                      /* extern */
M2C_UNK func_ov000_0206dd90();                      /* extern */
M2C_UNK func_ov000_02071620();                      /* extern */
M2C_UNK func_ov000_020716ac();                      /* extern */
M2C_UNK func_ov000_02071718();                   /* extern */
M2C_UNK func_ov000_0207fb04();                      /* extern */
M2C_UNK func_ov000_020859c4();               /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_02087ea8();      /* extern */
extern s32 data_ov000_0208ec78;

void func_ov000_02071d8c(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_02087ea8(0, 0);
    func_ov000_02087ea8(1, 0);
    func_ov000_020859c4(1);
    func_ov000_020859c4(0);
    func_ov000_0206dd90();
    func_ov000_0206db34();
    func_ov000_02071718(data_ov000_0208ec78);
    func_ov000_020716ac();
    func_ov000_0207fb04();
    func_ov000_02071620();
}
