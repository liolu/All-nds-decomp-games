/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02002ff0();                 /* extern */
M2C_UNK func_020030d0();                      /* extern */
M2C_UNK func_02003574();                      /* extern */
M2C_UNK func_02003630();                            /* extern */
M2C_UNK func_020037f4();                            /* extern */
M2C_UNK func_02003824();                            /* extern */
M2C_UNK func_02003c3c();                      /* extern */
M2C_UNK func_02005578();                            /* extern */
extern M2C_UNK data_020ed688;

void func_020034c8(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020ed688, void ***, 8);
    func_020037f4();
    func_02003c3c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02002ff0(temp_r0, temp_r4);
    }
    func_020030d0(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02003574(temp_r4 + 0x9C);
    func_02003824();
    func_02003630();
    func_02005578();
}
