/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004510();                 /* extern */
M2C_UNK func_020045f0();                      /* extern */
M2C_UNK func_02004ae4();                      /* extern */
M2C_UNK func_02004ba0();                            /* extern */
M2C_UNK func_02004d64();                            /* extern */
M2C_UNK func_02004d94();                            /* extern */
M2C_UNK func_020051ac();                      /* extern */
M2C_UNK func_020069f4();                            /* extern */
extern M2C_UNK data_020fe524;

void func_020049e8(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020fe524, void ***, 8);
    func_02004d64();
    func_020051ac(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02004510(temp_r0, temp_r4);
    }
    func_020045f0(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02004ae4(temp_r4 + 0x9C);
    func_02004d94();
    func_02004ba0();
    func_020069f4();
}
