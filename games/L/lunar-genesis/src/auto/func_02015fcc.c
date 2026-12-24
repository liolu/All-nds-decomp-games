/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020161cc();                            /* extern */
M2C_UNK func_0203cc48();                            /* extern */
M2C_UNK func_0203ccf4(M2C_UNK, s16);                /* extern */
M2C_UNK func_0203cd70(M2C_UNK, s32);                /* extern */
extern M2C_UNK data_020ac55c;

void func_02015fcc(s32 arg0) {
    s16 var_r4;
    u32 temp_r0;

    temp_r0 = arg0 - 0x1F;
    var_r4  = -1;
    switch (temp_r0) {
        default:
            break;
        case 0x0:
        case 0x4:
        case 0x6:
        case 0x7:
        case 0x8:
        case 0x9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
            var_r4 = 2;
            break;
        case 0x3:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
            var_r4 = 3;
            break;
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
            var_r4 = 4;
            break;
    }
    func_020161cc();
    if (arg0 <= 0x38) {
        if ((arg0 < 0x38) && (arg0 != 0x18)) {

        } else {
            goto block_78;
        }
    } else if (arg0 <= 0x52) {
        if (arg0 >= 0x50) {
            if ((arg0 != 0x50) && (arg0 != 0x52)) {

            } else {
                goto block_78;
            }
        }
    } else if (arg0 == 0x5B) {
    block_78:
        M2C_FIELD(&data_020ac55c, s16 *, 2) = 1;
    }
    if ((var_r4 != -1) && (M2C_FIELD(&data_020ac55c, s16 *, 0) != var_r4)) {
        func_0203cc48();
        func_0203ccf4(0, var_r4);
        M2C_FIELD(&data_020ac55c, s16 *, 0) = var_r4;
    }
    func_0203cd70(0, arg0);
}
