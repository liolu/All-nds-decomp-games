/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK func_0201d288(); /* extern */
s32 func_0206e9a4();                                /* extern */
void *func_020a9c68();                              /* extern */
extern M2C_UNK data_020ec1d8;

void func_020ab938(s32 arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r0 = func_020a9c68();
    if ((M2C_FIELD((temp_r0 + (arg0 * 8)), u16 *, 0xC4) != 0) && (arg0 != (M2C_FIELD(temp_r0, u8 *, 0x2A7) - 1))) {
        temp_r5 = func_020a9c68();
        temp_r4 = func_0206e9a4();
        func_0201d288(M2C_FIELD(temp_r5, s32 *, 0x54), -1, 1, 2, temp_r4,
                      (s32) M2C_FIELD((func_020a9c68() + (arg0 * 8)), u16 *, 0xC4));
        return;
    }
    func_0201d1d0(M2C_FIELD(func_020a9c68(), s32 *, 0x54), -1, 0, 0, &data_020ec1d8);
}
