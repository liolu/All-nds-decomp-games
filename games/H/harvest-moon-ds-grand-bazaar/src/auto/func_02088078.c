#include "m2c.h"

M2C_UNK func_02087f18();                            /* extern */
s32 func_020b5e38();                       /* extern */
M2C_UNK func_020c4064(); /* extern */
extern M2C_UNK data_0226ed20;
extern M2C_UNK data_0226ed38;
extern s16 data_022700f8;
extern s16 data_022700fa;
extern M2C_UNK func_020880f0;

s32 func_02088078(void) {
    if ((u32) (M2C_FIELD(&data_0226ed20, s32 *, 0x10) - 4) <= 2U) {
        return 1;
    }
    if (func_020b5e38(&func_020880f0) != 2) {
        func_02087f18();
        return 0;
    }
    data_022700fa = 0;
    data_022700f8 = 1;
    func_020c4064(&data_0226ed38, 0, 0x60);
    return 1;
}
