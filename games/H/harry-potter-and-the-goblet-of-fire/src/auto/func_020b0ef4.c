/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020047e8();                         /* extern */
M2C_UNK func_02006344();               /* extern */
M2C_UNK func_0202eb90();                      /* extern */
M2C_UNK func_0206d83c();                            /* extern */

void func_020b0ef4(void *arg0) {
    void *temp_r2;

    func_0206d83c();
    if (M2C_FIELD(arg0, u8 *, 0x184) != 0) {
        func_020047e8(2);
        *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x4084;
        func_0202eb90(arg0 + 0x74);
        temp_r2 = arg0 + 0x74;
        func_02006344(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(temp_r2, s32 *, 0xC),
                      M2C_FIELD(arg0, s32 *, 0x74) * M2C_FIELD(temp_r2, s32 *, 4) * 2);
        M2C_FIELD(arg0, u8 *, 0x184) = 0U;
    }
}
