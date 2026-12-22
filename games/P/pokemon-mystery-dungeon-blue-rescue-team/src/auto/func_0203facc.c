/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();       /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                         /* extern */
M2C_UNK func_0202d230();                         /* extern */
M2C_UNK func_0203f8b8();                            /* extern */
M2C_UNK func_0203f9c4();                            /* extern */
extern s32 data_020e059c;

void func_0203facc(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e059c + 0x380, 0, 0);
    func_0202c148(data_020e059c + 0x348);
    func_0203f9c4();
    func_0203f8b8();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e059c + 0x348);
}
