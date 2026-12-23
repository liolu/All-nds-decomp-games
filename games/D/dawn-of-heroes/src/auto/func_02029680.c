/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02029820();                  /* extern */
extern M2C_UNK data_0209a0f4;
extern M2C_UNK data_0209a100;
extern M2C_UNK data_0209a110;
extern M2C_UNK data_0209a11c;
extern M2C_UNK data_0209a12c;
extern M2C_UNK data_0209a138;
extern M2C_UNK data_0209a144;
extern M2C_UNK data_0209a154;
extern M2C_UNK data_0209a160;
extern M2C_UNK data_0209a16c;
extern M2C_UNK data_0209a178;
extern M2C_UNK data_0209a188;
extern M2C_UNK data_0209a198;
extern M2C_UNK data_0209a1a4;
extern M2C_UNK data_0209a1b8;
extern M2C_UNK data_0209a1c8;
extern M2C_UNK data_0209a1d4;
extern M2C_UNK data_0209a1e8;
extern M2C_UNK data_0209a1f8;
extern s32 data_020b08ec;

s32 func_02029680(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = arg0 - 0x11;
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r0 = func_02029820(data_020b08ec, &data_0209a0f4);
            break;
        case 12:
            var_r0 = func_02029820(data_020b08ec, &data_0209a100);
            break;
        case 1:
            var_r0 = func_02029820(data_020b08ec, &data_0209a110);
            break;
        case 13:
            var_r0 = func_02029820(data_020b08ec, &data_0209a11c);
            break;
        case 2:
            var_r0 = func_02029820(data_020b08ec, &data_0209a12c);
            break;
        case 14:
            var_r0 = func_02029820(data_020b08ec, &data_0209a138);
            break;
        case 3:
            var_r0 = func_02029820(data_020b08ec, &data_0209a144);
            break;
        case 4:
            var_r0 = func_02029820(data_020b08ec, &data_0209a154);
            break;
        case 5:
            var_r0 = func_02029820(data_020b08ec, &data_0209a160);
            break;
        case 15:
            var_r0 = func_02029820(data_020b08ec, &data_0209a16c);
            break;
        case 16:
            var_r0 = func_02029820(data_020b08ec, &data_0209a178);
            break;
        case 6:
            var_r0 = func_02029820(data_020b08ec, &data_0209a188);
            break;
        case 7:
            var_r0 = func_02029820(data_020b08ec, &data_0209a198);
            break;
        case 8:
            var_r0 = func_02029820(data_020b08ec, &data_0209a1a4);
            break;
        case 17:
            var_r0 = func_02029820(data_020b08ec, &data_0209a1b8);
            break;
        case 18:
            var_r0 = func_02029820(data_020b08ec, &data_0209a1c8);
            break;
        case 9:
            var_r0 = func_02029820(data_020b08ec, &data_0209a1d4);
            break;
        case 10:
            var_r0 = func_02029820(data_020b08ec, &data_0209a1e8);
            break;
        case 11:
            var_r0 = func_02029820(data_020b08ec, &data_0209a1f8);
            break;
        default:
            var_r0 = 0;
            break;
    }
    if ((arg1 == 0x2F44) || (arg1 == 0x2F56)) {
        if (arg0 == 0x1F) {
            var_r0 = 0;
        }
        if (arg0 == 0x14) {
            var_r0 = 0;
        }
        if (arg0 == 0x1C) {
            var_r0 = 0;
        }
        if (arg0 == 0x1E) {
            var_r0 = 0;
        }
    }
    return var_r0;
}
