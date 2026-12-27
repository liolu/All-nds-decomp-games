/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02028438();                         /* extern */
s32 func_02028518();                         /* extern */
M2C_UNK func_020285bc();                /* extern */
M2C_UNK func_020285d0();                /* extern */
extern s32 data_020601bc;

void func_020282ac(void) {
    if (data_020601bc != 0) {
        return;
    }
    data_020601bc = 1;
    func_020285bc(0, func_02028438(0));
    func_020285d0(0, func_02028518(0));
    func_020285d0(2, 0);
    func_020285bc(2, 0);
    func_020285bc(3, func_02028438(3));
    func_020285d0(3, func_02028518(3));
    func_020285bc(4, func_02028438(4));
    func_020285d0(4, func_02028518(4));
    func_020285bc(5, func_02028438(5));
    func_020285d0(5, func_02028518(5));
    func_020285bc(6, func_02028438(6));
    func_020285d0(6, func_02028518(6));
}
