#include "m2c.h"

M2C_UNK func_020817dc();                            /* extern */
extern void *data_02101e84;
extern M2C_UNK data_0214c18c;

void func_0208184c(void) {
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r2;
    u16 temp_r2_2;

    M2C_FIELD(data_02101e84, u16 *, 8) = (u16) M2C_FIELD(data_02101e84, u16 *, 6);
    if (M2C_FIELD(&data_0214c18c, u8 *, 1) != 0) {
        M2C_FIELD(data_02101e84, u16 *, 6) = 0U;
    } else {
        M2C_FIELD(data_02101e84, u16 *, 6) = (u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF);
    }
    temp_r0 = M2C_FIELD(data_02101e84, u16 *, 6);
    if ((temp_r0 & 0x20) && (temp_r0 & 0x10)) {
        M2C_FIELD(data_02101e84, u16 *, 6) = (u16) (temp_r0 & ~0x30);
    }
    temp_r0_2 = M2C_FIELD(data_02101e84, u16 *, 6);
    if ((temp_r0_2 & 0x40) && (temp_r0_2 & 0x80)) {
        M2C_FIELD(data_02101e84, u16 *, 6) = (u16) (temp_r0_2 & ~0xC0);
    }
    temp_r2                            = M2C_FIELD(data_02101e84, u16 *, 6);
    M2C_FIELD(data_02101e84, u16 *, 0) = (u16) (temp_r2 & (temp_r2 ^ M2C_FIELD(data_02101e84, u16 *, 8)));
    M2C_FIELD(data_02101e84, u16 *, 2) = (u16) M2C_FIELD(data_02101e84, u16 *, 0);
    M2C_FIELD(data_02101e84, u16 *, 4) = (u16) M2C_FIELD(data_02101e84, u16 *, 0);
    temp_r2_2                          = M2C_FIELD(data_02101e84, u16 *, 6);
    if ((temp_r2_2 != 0) && (temp_r2_2 == M2C_FIELD(data_02101e84, u16 *, 8))) {
        M2C_FIELD(data_02101e84, u8 *, 0xC) = (u8) (M2C_FIELD(data_02101e84, u8 *, 0xC) - 1);
        if (M2C_FIELD(data_02101e84, u8 *, 0xC) == 0) {
            M2C_FIELD(data_02101e84, u16 *, 2)  = (u16) M2C_FIELD(data_02101e84, u16 *, 6);
            M2C_FIELD(data_02101e84, u8 *, 0xC) = 4U;
        }
        M2C_FIELD(data_02101e84, u8 *, 0xD) = (u8) (M2C_FIELD(data_02101e84, u8 *, 0xD) - 1);
        if (M2C_FIELD(data_02101e84, u8 *, 0xD) == 0) {
            M2C_FIELD(data_02101e84, u16 *, 4)  = (u16) M2C_FIELD(data_02101e84, u16 *, 6);
            M2C_FIELD(data_02101e84, u8 *, 0xD) = 4U;
        }
    } else {
        M2C_FIELD(data_02101e84, u8 *, 0xC) = 0x10U;
        M2C_FIELD(data_02101e84, u8 *, 0xD) = 0xAU;
    }
    func_020817dc();
    M2C_FIELD(data_02101e84, u16 *, 0xA) = (u16) M2C_FIELD(data_02101e84, u16 *, 6);
}
