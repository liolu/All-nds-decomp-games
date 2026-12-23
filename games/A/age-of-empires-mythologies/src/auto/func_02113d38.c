/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021139c4();                 /* extern */
M2C_UNK func_02113a58();                      /* extern */
M2C_UNK func_02113e48();                      /* extern */
M2C_UNK func_02113ec4();                            /* extern */
M2C_UNK func_02114060();                            /* extern */
M2C_UNK func_02114084();                            /* extern */
M2C_UNK func_021143e0();                      /* extern */
M2C_UNK func_021150f4();                            /* extern */
extern M2C_UNK data_0216745c;

void func_02113d38(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_0216745c, void ***, 8);
    func_02114060();
    func_021143e0(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_021139c4(temp_r0, temp_r4);
    }
    func_02113a58(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02113e48(temp_r4 + 0x9C);
    func_02114084();
    func_02113ec4();
    func_021150f4();
}
