/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_0203b3ac();                                /* extern */
M2C_UNK func_0203b4a8();                            /* extern */
M2C_UNK func_0203b684();                            /* extern */
extern void *data_020e0578;

void func_0203b7fc(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e0578 + 0x4EC, 0, 0);
    M2C_FIELD(data_020e0578, s16 *, 0x4D6) = func_0203b3ac();
    func_0202c148(data_020e0578 + 0x4B4);
    func_0203b684();
    func_0203b4a8();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0578 + 0x4B4);
}
