#include "m2c.h"

M2C_UNK func_0207d34c();                 /* extern */
M2C_UNK func_0207d39c();                 /* extern */
extern M2C_UNK data_020dbb0c;

void func_020bf490(void *arg0) {
    u8 temp_r0;

    if (!(M2C_FIELD(arg0, u16 *, 0x10) & 0x4000)) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x27);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_0207d34c(M2C_FIELD(&data_020dbb0c, s32 *, 0xC), arg0);
            M2C_FIELD(arg0, u8 *, 0x27) = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
        /* fallthrough */
        case 2:
            func_0207d39c(M2C_FIELD(&data_020dbb0c, s32 *, 0xC), arg0);
            if (M2C_FIELD(arg0, u8 *, 0x2A) != 0xFF) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x27) = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
        case 3:
            M2C_FIELD(arg0, u8 *, 0x27) = 0U;
            return;
    }
}
