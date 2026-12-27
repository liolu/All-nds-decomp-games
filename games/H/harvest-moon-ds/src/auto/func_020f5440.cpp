/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {

M2C_UNK func_020f56f8(...);    /* extern */
M2C_UNK func_020f581c(...);    /* extern */
M2C_UNK func_020f5938(...);    /* extern */
extern M2C_UNK data_02194224;
extern s32 data_021c8c5c;

void func_020f5440(M2C_UNK arg0, M2C_UNK arg1, u32 arg2) {
    s8 *temp_ip;
    s8 *temp_lr;

    temp_lr = (signed char *) (*((M2C_UNK *) ((s8 *) &data_02194224 + (arg2 * 4))));
    switch (arg2) {
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x3:
            func_020f56f8(arg0, arg1, temp_lr);
            break;
        case 0x4:
            func_020f56f8(arg0, arg1, temp_lr);
            break;
        case 0x5:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x6:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x7:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x8:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x9:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0xA:
            temp_ip                     = (signed char *) (data_021c8c5c + 0x61EC);
            M2C_FIELD(temp_lr, s8 *, 0) = (s8) (M2C_FIELD(temp_ip, u8 *, 0x32) * 2);
            M2C_FIELD(temp_lr, s8 *, 1) = (s8) (M2C_FIELD(temp_ip, u8 *, 0x33) * 2);
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0xB:
        case 0xC:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0xD:
        case 0xE:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x13:
        case 0x14:
            func_020f56f8(arg0, arg1, temp_lr);
            break;
        case 0x15:
            func_020f56f8(arg0, arg1, temp_lr);
            break;
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x1F:
            func_020f56f8(arg0, arg1, temp_lr);
            break;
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
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x30:
            func_020f56f8(arg0, arg1, temp_lr);
            break;
        case 0x31:
        case 0x32:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x33:
            func_020f581c(arg0, arg1, temp_lr);
            break;
        case 0x34:
            func_020f5938(arg0, arg1, temp_lr);
            break;
    }
}
}
