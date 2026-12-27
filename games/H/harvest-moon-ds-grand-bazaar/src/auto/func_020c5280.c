#include "m2c.h"

M2C_UNK func_020c4d84();                 /* extern */
M2C_UNK func_020c4e68();                      /* extern */
M2C_UNK func_020c5404();                      /* extern */
M2C_UNK func_020c54bc();                            /* extern */
M2C_UNK func_020c575c();                            /* extern */
M2C_UNK func_020c5790();                            /* extern */
M2C_UNK func_020c5c70();                      /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
extern M2C_UNK data_02279d00;

void func_020c5280(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02279d00, void ***, 8);
    func_020c575c();
    func_020c5c70(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020c4d84(temp_r0, temp_r4);
    }
    func_020c4e68(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020c5404(temp_r4 + 0x9C);
    func_020c5790();
    func_020c54bc();
    func_020c6ee4();
}
