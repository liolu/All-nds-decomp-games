/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();       /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                         /* extern */
M2C_UNK func_0202d230();                         /* extern */
M2C_UNK func_0203de64();                            /* extern */
M2C_UNK func_0203df1c();                            /* extern */
extern s32 data_020e058c;

void func_0203e018(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e058c + 0x38, 0, 0);
    func_0202c148(data_020e058c);
    func_0203df1c();
    func_0203de64();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e058c);
}
