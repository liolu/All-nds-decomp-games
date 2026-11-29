#include "m2c.h"

M2C_UNK func_ov119_020e8b88(s32, M2C_UNK);          /* extern */
s32 func_ov119_020e8bc4(M2C_UNK);                   /* extern */
extern void *data_ov119_020edb88;

void func_ov119_020e8ec4(void) {
    func_ov119_020e8b88(func_ov119_020e8bc4(1), 1);
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 3);
}
