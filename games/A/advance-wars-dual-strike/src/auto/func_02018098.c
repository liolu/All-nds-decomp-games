/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020192f0();                         /* extern */
M2C_UNK func_02066800();                         /* extern */
M2C_UNK func_020c4788();                            /* extern */
M2C_UNK func_020c7b64();                            /* extern */
M2C_UNK func_020d61e8();                            /* extern */
M2C_UNK func_020e61bc();                          /* extern */
M2C_UNK func_020eb8cc();                            /* extern */
M2C_UNK func_020eb9b4();                            /* extern */
s32 func_020ebab8();                                /* extern */
M2C_UNK func_020fb460();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02018098(void *arg0) {
    M2C_UNK (*temp_r1)(M2C_UNK);

    func_020c7b64();
    func_020192f0(M2C_FIELD(arg0, s16 *, 0x1E));
    func_020c4788();
    func_02066800(
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x34));
    func_020fb460();
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(M2C_UNK), 0x54);
    if (temp_r1 != NULL) {
        temp_r1(1);
    }
    func_020d61e8();
    if (func_020ebab8() != 0) {
        func_020eb9b4();
    }
    func_020eb8cc();
    func_020e61bc((u8) M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
}
