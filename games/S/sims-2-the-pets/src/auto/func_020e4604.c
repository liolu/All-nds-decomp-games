/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e62b4();                            /* extern */
M2C_UNK func_020e8c08();                 /* extern */
extern M2C_UNK data_0214c76c;

void func_020e4604(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_020e62b4();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020e8c08((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_0214c76c + 0xC, arg0);
}
