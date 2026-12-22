/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK *func_02074a94();      /* extern */
void *func_020a9c68();                              /* extern */
extern M2C_UNK data_020ec1dc;

void func_020ab9d0(s32 arg0) {
    M2C_UNK *temp_r4;
    u16 temp_r1;
    void *temp_r0;

    temp_r0 = func_020a9c68();
    temp_r1 = M2C_FIELD((temp_r0 + (arg0 * 8)), u16 *, 0xC4);
    if ((temp_r1 != 0) && (arg0 != (M2C_FIELD(temp_r0, u8 *, 0x2A7) - 1))) {
        temp_r4 = func_02074a94(0, 0, (s16) temp_r1);
        func_0201d1d0(M2C_FIELD(func_020a9c68(), s32 *, 0x58), -1, 0, 0, temp_r4);
        return;
    }
    func_0201d1d0(M2C_FIELD(func_020a9c68(), s32 *, 0x58), -1, 0, 0, &data_020ec1dc);
}
