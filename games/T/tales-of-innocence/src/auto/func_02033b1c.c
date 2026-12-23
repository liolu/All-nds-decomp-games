/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020443d4();               /* extern */
M2C_UNK func_02044aa0();                         /* extern */
M2C_UNK func_02044c20();                            /* extern */
M2C_UNK func_02045364();                            /* extern */
M2C_UNK func_02045434();                            /* extern */
M2C_UNK func_02045534();     /* extern */

void func_02033b1c(void) {
    func_02044c20();
    func_02044aa0(1);
    func_02044aa0(2);
    *(s32 *) 0x04000064 = 0x81340010;
    func_020443d4(6, 5, 1);
    M2C_FIELD((void *) 0x04000000, s32 *, 0) =
        (s32) ((0x04000000U >> 0x12) | (M2C_FIELD((void *) 0x04000000, s32 *, 0) & 0xFFFFE0FF));
    M2C_FIELD((void *) 0x04000000, s16 *, 0x50) = 0;
    func_02045364();
    func_02045434();
    func_02045534(0, 0, 0x7FFF, 0, 0);
}
