/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();       /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                         /* extern */
M2C_UNK func_0202d230();                         /* extern */
M2C_UNK func_02045840();                            /* extern */
M2C_UNK func_02045ab4();                            /* extern */
extern s32 data_020e05d0;

void func_02045c14(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e05d0 + 0x394, 0, 0);
    func_0202c148(data_020e05d0 + 0x35C);
    func_02045ab4();
    func_02045840();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e05d0 + 0x35C);
}
