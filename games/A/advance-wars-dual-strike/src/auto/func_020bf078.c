/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed94(); /* extern */
M2C_UNK func_0202181c();                     /* extern */
M2C_UNK func_020bc774();                            /* extern */
s32 func_020bf1c8();                                /* extern */
s32 func_020bf1d0();                                /* extern */
M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020d47c0();                            /* extern */
extern M2C_UNK data_021835fc;

void func_020bf078(void) {
    s32 temp_r4;

    func_020d47c0();
    func_0202181c(0);
    func_020c6ba8();
    temp_r4 = func_020bf1d0();
    func_0201ed94(&data_021835fc, temp_r4, func_020bf1c8(), 1, 7, 0);
    func_020bc774();
}
