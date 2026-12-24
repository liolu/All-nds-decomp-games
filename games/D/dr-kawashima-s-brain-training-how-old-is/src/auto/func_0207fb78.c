/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007bb8();
extern M2C_UNK data_020e32e0;

s32 func_0207fb78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;

    if (M2C_FIELD(arg0, s32 *, 0x28) & (1 << arg1)) {
        if (arg2 != 0) {
            *(u8 *) arg2 = (u8) * ((u8 *) ((s8 *) &data_020e32e0 + (arg1 * M2C_FIELD(arg0, s32 *, 0x10))));
            *(M2C_UNK *) arg2 =
                (s32) ((u8) (s32) * (M2C_UNK *) arg2 |
                       ((((u32) * ((M2C_UNK *) ((s8 *) &data_020e32e0 + (arg1 * M2C_FIELD(arg0, s32 *, 0x10)))) >> 8) &
                         ~0xFF000000)
                        << 8));
        }
        if (arg3 != 0) {
            temp_ip = M2C_FIELD(arg0, s32 *, 0x10);
            if (temp_ip > 0) {
                func_02007bb8((s32) ((M2C_UNK *) ((s8 *) &data_020e32e0 + ((arg1 * temp_ip) + 4))), arg3, temp_ip - 4);
            }
        }
        return 1;
    }
    return 0;
}
