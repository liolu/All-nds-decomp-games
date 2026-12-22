/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9c68();                   /* extern */
M2C_UNK func_020045ec();                   /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_02084ccc(); /* extern */
M2C_UNK func_020c323c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;
extern M2C_UNK data_027e0288;
extern M2C_UNK func_020d4968;
extern M2C_UNK func_020d49c4;
extern M2C_UNK func_020d5e4c;

void func_020d61e8(void) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x38);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    if (data_027e027c == M2C_FIELD(&data_027e0288, s32 *, 0)) {
        func_020045ec(&func_020d49c4);
    } else {
        func_020045ec(&func_020d4968);
    }
    func_01ff9c68(&func_020d5e4c);
    func_020c323c();
    if (data_027e027c != M2C_FIELD(&data_027e0288, s32 *, 4)) {
        return;
    }
    if (func_0207e334() != 1) {
        return;
    }
    func_02084ccc(4, 4, 0x3A0, 0xF);
}
