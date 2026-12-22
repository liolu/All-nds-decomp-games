/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015c9c();                         /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02030910();                            /* extern */
M2C_UNK func_020625b4();       /* extern */
M2C_UNK func_0206262c(); /* extern */
extern M2C_UNK data_020b70ec;
extern M2C_UNK data_020b7104;
extern M2C_UNK data_020b711c;
extern M2C_UNK data_020b7134;
extern M2C_UNK data_020b714c;
extern M2C_UNK data_020b7164;
extern M2C_UNK data_020b717c;
extern M2C_UNK data_020b7194;
extern M2C_UNK data_020b71dc;
extern M2C_UNK data_020b71f4;
extern M2C_UNK data_020b7224;
extern M2C_UNK data_020b7254;
extern M2C_UNK data_020b7284;
extern M2C_UNK data_020b72b4;
extern M2C_UNK data_020b7314;
extern M2C_UNK data_020b7344;
extern M2C_UNK data_020b7374;
extern M2C_UNK data_020b73a4;
extern s32 data_020e06e8;

void func_02066fbc(s32 arg0) {
    u32 temp_r0;

    func_02015c9c(data_020e06e8 + 0x388);
    func_02017d34();
    func_02015f40(0, 1, 1);
    func_02030910();
    temp_r0 = arg0 - 7;
    switch (temp_r0) {
        default:
            break;
        case 10:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b7164, &data_020b7284, 0, 0xD, 0);
            break;
        case 11:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b7194, &data_020b7314, 0, 0xD, 0);
            break;
        case 0:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b71dc, &data_020b71f4, 0, 0xD, 0);
            break;
        case 6:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b70ec, &data_020b73a4, 0, 0xD, 0);
            break;
        case 12:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b7104, &data_020b7224, 0, 0xD, 0);
            break;
        case 2:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b717c, &data_020b72b4, 0, 0xD, 0);
            break;
        case 13:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b714c, &data_020b7344, 0, 0xD, 0);
            break;
        case 4:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b711c, &data_020b7254, 0, 0xD, 0);
            break;
        case 14:
            func_0206262c(data_020e06e8 + 8, data_020e06e8 + 0x328, 0, &data_020b7134, &data_020b7374, 0, 0xD, 0);
            break;
    }
    func_020625b4(data_020e06e8 + 8, 0, 1);
}
