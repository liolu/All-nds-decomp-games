#include "m2c.h"

M2C_UNK func_020817a0();                            /* extern */
s32 func_020847f4();                                /* extern */
extern void *data_02101e84;
extern M2C_UNK data_0214c18c;

void func_020817dc(void) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(data_02101e84, u16 *, 6);
    if (temp_r1 != 0x30C) {
        return;
    }
    if (temp_r1 == M2C_FIELD(data_02101e84, u16 *, 0xA)) {
        return;
    }
    if (!(M2C_FIELD(data_02101e84, u16 *, 0) & 0x30C)) {
        return;
    }
    if (((s32) M2C_FIELD(&data_0214c18c, s8 *, 4) <= 0) && ((s32) M2C_FIELD(&data_0214c18c, s8 *, 0) <= 0)) {
        if (M2C_FIELD(&data_0214c18c, u8 *, 1) != 0) {
            return;
        }
        if (func_020847f4() == 0) {
            return;
        }
        func_020817a0();
    }
}
