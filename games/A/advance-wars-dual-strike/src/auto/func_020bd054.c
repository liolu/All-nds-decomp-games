/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201b100();                                /* extern */
M2C_UNK func_02024054();          /* extern */
M2C_UNK func_020d2544();                     /* extern */
extern M2C_UNK data_02185a64;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bd054(void) {
    u32 temp_r0;

    func_020d2544(0);
    temp_r0 =
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x34) -
        0xE0;
    switch (temp_r0) {
        default:
        /* fallthrough */
        case 2:
        case 4:
            if (func_0201b100() != 0) {
                return;
            }
        case 0:
        case 1:
        case 3:
        case 5:
            func_02024054(&data_02185a64, 3);
            M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0xE;
            return;
    }
}
