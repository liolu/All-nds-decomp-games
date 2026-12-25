/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ceae4();
s32 func_ov002_020de620();
void func_ov002_020ea8a4();
extern M2C_UNK data_020bcc00;

void func_ov002_020ce8e0(s32 arg0, s32 arg1, s8 arg2) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    func_ov002_020ceae4(arg0, arg1, 0);
    M2C_FIELD(arg0, u8 *, 0x25) = arg2;
    M2C_FIELD(arg0, u8 *, 0x23) = 2;
    M2C_FIELD(arg0, u8 *, 0x24) = 0xFE;
    M2C_FIELD(arg0, u8 *, 0x26) = 0;
    switch (arg2) {
        default:
            break;
        case 8:
        case 9:
            func_ov002_020de620(8, arg0 + 0x68, 1);
            M2C_FIELD(arg0, u8 *, 0x26) = 0x10;
            break;
        case 10:
            func_ov002_020de620(9, arg0 + 0x68, 1);
            M2C_FIELD(arg0, u8 *, 0x26) = 0x1A;
            break;
        case 6:
            func_ov002_020ea8a4(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), 0xA, 0);
            func_ov002_020de620(2, arg0 + 0x68, 1);
            var_r4 = 1;
            break;
        case 3:
            func_ov002_020de620(4, arg0 + 0x68, 1);
            var_r4 = 1;
            break;
        case 11:
            func_ov002_020de620(0xC, arg0 + 0x68, 1);
            M2C_FIELD(arg0, u8 *, 0x23) = 1;
            break;
        case 15:
        case 16:
            M2C_FIELD(arg0, u8 *, 0x23) = 0;
            M2C_FIELD(arg0, u8 *, 0x24) = 1;
            M2C_FIELD(arg0, u8 *, 0x26) = 6;
            break;
        case 13:
            M2C_FIELD(arg0, u8 *, 0x23) = 2;
            M2C_FIELD(arg0, u8 *, 0x24) = 3;
            M2C_FIELD(arg0, u8 *, 0x26) = 0x50;
            break;
        case 14:
            M2C_FIELD(arg0, u8 *, 0x23) = 0;
            M2C_FIELD(arg0, u8 *, 0x24) = 1;
            M2C_FIELD(arg0, u8 *, 0x26) = 0x76;
            break;
    }
    if (var_r4 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x30);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x54)(temp_r0, M2C_FIELD(arg0, s32 *, 0x74),
                                                                   M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C));
}
