#include "m2c.h"

s32 func_02017740();                         /* extern */
s32 func_02017824();                         /* extern */
M2C_UNK func_020178cc();                /* extern */
M2C_UNK func_020178e0();                /* extern */
extern s32 data_020d029c;

void func_020175a8(void) {
    if (data_020d029c != 0) {
        return;
    }
    data_020d029c = 1;
    func_020178cc(0, func_02017740(0));
    func_020178e0(0, func_02017824(0));
    func_020178e0(2, 0);
    func_020178cc(2, 0);
    func_020178cc(3, func_02017740(3));
    func_020178e0(3, func_02017824(3));
    func_020178cc(4, func_02017740(4));
    func_020178e0(4, func_02017824(4));
    func_020178cc(5, func_02017740(5));
    func_020178e0(5, func_02017824(5));
    func_020178cc(6, func_02017740(6));
    func_020178e0(6, func_02017824(6));
}
