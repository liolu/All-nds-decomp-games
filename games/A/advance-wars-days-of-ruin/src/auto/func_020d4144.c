#include "m2c.h"

M2C_UNK func_02096b50();                         /* extern */
M2C_UNK func_020ca484();                            /* extern */
s32 func_020d1a90();                                /* extern */
M2C_UNK func_020d3e94();                            /* extern */
extern M2C_UNK data_02168f08;
extern void **data_027e0058;

void func_020d4144(void) {
    if ((M2C_FIELD(&data_02168f08, u8 *, 0xF) == 0) || (func_020d1a90() == 0) ||
        (M2C_FIELD(&data_02168f08, u8 *, 0xF) != M2C_FIELD(*data_027e0058, u16 *, 0x52A2))) {
        M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 2;
        func_020ca484();
        return;
    }
    func_02096b50(0xC0000347);
    func_020d3e94();
}
