/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020929f8();                 /* extern */
extern M2C_UNK data_02147520;
extern M2C_UNK data_021479cc;
extern M2C_UNK data_02148678;
extern M2C_UNK data_021486a0;
extern M2C_UNK data_02148c00;

u8 func_02094b80(void) {
    s32 var_ip;
    s32 var_r4;
    void *temp_r8;

    var_r4 = 0xFF;
    var_ip = M2C_FIELD(&data_02148678, u8 *, 0x22) - 1;
    if (var_ip >= 0) {
        do {
            if (!(M2C_FIELD(&data_021486a0, s32 *, 0x254) & (1 << var_ip))) {
                if (*((M2C_UNK *) ((s8 *) &data_02148c00 + (var_ip * 0x18))) != 0) {
                    temp_r8 = (M2C_UNK *) ((s8 *) &data_021479cc + (var_ip << 5));
                    if (M2C_FIELD(temp_r8, u8 *, 0xB) & 2) {
                        if (var_r4 == 0xFF) {
                            var_r4 = var_ip;
                        } else if ((u32) M2C_FIELD(temp_r8, u8 *, 6) <
                                   (u32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02147520 + (var_r4 << 5))), u8 *, 0x4B2)) {
                            var_r4 = var_ip;
                        }
                    }
                } else {
                    var_r4 = var_ip;
                    var_ip = 0;
                }
            }
            var_ip -= 1;
        } while (var_ip >= 0);
    }
    if (var_r4 != 0xFF) {
        func_020929f8((u8) var_r4, 0);
    }
    return (u8) var_r4;
}
