/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_020625dc();             /* extern */
M2C_UNK func_0206262c(); /* extern */
extern M2C_UNK data_020b6774;
extern M2C_UNK data_020b6804;
extern M2C_UNK data_020b6828;
extern M2C_UNK data_020b684c;
extern M2C_UNK data_020b6870;
extern M2C_UNK data_020b6894;
extern M2C_UNK data_020b68dc;
extern M2C_UNK data_020b6900;
extern M2C_UNK data_020b6924;
extern M2C_UNK data_020b6948;
extern M2C_UNK data_020b696c;
extern M2C_UNK data_020b6990;
extern void *data_020e06c4;

s32 func_0206349c(void) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD((M2C_FIELD(data_020e06c4, s32 *, 0x84) + (M2C_FIELD(data_020e06c4, s16 *, 0xAC) * 0xC)), u32 *, 4);
    if (M2C_FIELD(data_020e06c4, u32 *, 0x384) == temp_r4) {
        return 0;
    }
    M2C_FIELD(data_020e06c4, u32 *, 0x384) = temp_r4;
    func_020625dc(data_020e06c4 + 0x324, 2);
    func_020625dc(data_020e06c4 + 0x324, 3);
    switch (temp_r4) {
        default:
            break;
        case 15:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6990, 0, 0, 0);
            break;
        case 13:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b68dc, 0, 0, 0);
            break;
        case 6:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6894, 0, 0, 0);
            break;
        case 3:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6924, 0, 0, 0);
            break;
        case 7:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6804, 0, 0, 0);
            break;
        case 8:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6828, 0, 0, 0);
            break;
        case 10:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6948, 0, 0, 0);
            break;
        case 11:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b684c, 0, 0, 0);
            break;
        case 12:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6870, 0, 0, 0);
            break;
        case 14:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b6900, 0, 0, 0);
            break;
        case 16:
            func_0206262c(data_020e06c4 + 4, data_020e06c4 + 0x324, 2, &data_020b6774, &data_020b696c, 0, 0, 0);
            break;
    }
    return 1;
}
