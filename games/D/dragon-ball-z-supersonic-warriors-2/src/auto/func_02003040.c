/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020b1118(u16);                         /* extern */
M2C_UNK func_020b1138(u16);                         /* extern */
M2C_UNK func_020b253c();                            /* extern */
extern s32 data_020cd108;

void func_02003040(void) {
    func_020b1138((u16) data_020cd108);
    func_020b253c();
    func_020b1118((u16) data_020cd108);
}
