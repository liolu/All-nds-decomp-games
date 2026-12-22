/* compiler: 1.2/sp4 */
#include "m2c.h"

s16 func_02007038();                                /* extern */
M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
M2C_UNK func_02037218();                            /* extern */
M2C_UNK func_02037394();                            /* extern */
extern void *data_020e053c;

void func_020374d0(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e053c + 0x38, 0, 0);
    M2C_FIELD(data_020e053c, s16 *, 0x22) = func_02007038();
    func_0202c148(data_020e053c);
    func_02037394();
    func_02037218();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e053c);
}
