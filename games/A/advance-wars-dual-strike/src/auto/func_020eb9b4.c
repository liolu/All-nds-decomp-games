/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02046cc4();                            /* extern */
M2C_UNK func_02046cd8();                          /* extern */
M2C_UNK func_020eb748();                            /* extern */
M2C_UNK func_020eb7b0();                         /* extern */
s32 func_021071f4();                                /* extern */
extern u8 data_022d6028;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020eb9b4(void) {
    u8 *var_r4;

    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 0) {
        if (func_021071f4() == 0) {
            func_020eb7b0(M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4),
                                    u16 *, 0x34));
        } else {
            func_020eb748();
        }
    } else {
        func_020eb748();
    }
    func_02046cc4();
    var_r4 = &data_022d6028;
    if (data_022d6028 == 0) {
        return;
    }
    do {
        func_02046cd8(*var_r4);
        var_r4 += 1;
    } while (*var_r4 != 0);
}
