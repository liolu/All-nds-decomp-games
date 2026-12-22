/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02109388();                      /* extern */
M2C_UNK func_021135a0();  /* extern */
s32 func_02113998();                                /* extern */
M2C_UNK func_02113a68();                         /* extern */
M2C_UNK func_02113af8();                     /* extern */
M2C_UNK func_02118118();                      /* extern */
M2C_UNK func_02118130();                      /* extern */

void func_021093bc(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_021135a0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02118130(arg0 + 8);
        func_02118118(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02113998();
        func_02113af8(1);
        func_02113a68(temp_r5);
    }
    func_02109388(arg0);
}
