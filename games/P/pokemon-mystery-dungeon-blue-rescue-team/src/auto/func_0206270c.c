/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02061b54();                            /* extern */
M2C_UNK func_02062f5c();                            /* extern */
M2C_UNK func_02063a4c();                            /* extern */
M2C_UNK func_0206437c();                            /* extern */
M2C_UNK func_02064f08();                            /* extern */
M2C_UNK func_02066284();                            /* extern */
M2C_UNK func_020663b4();                            /* extern */
M2C_UNK func_02066934();                            /* extern */
M2C_UNK func_02067750();                            /* extern */
M2C_UNK func_02068124();                            /* extern */
M2C_UNK func_02068fec();                            /* extern */
M2C_UNK func_0206947c();                            /* extern */
M2C_UNK func_0206974c();                            /* extern */
M2C_UNK func_02069aac();                            /* extern */
extern void *data_020e06b8;

void func_0206270c(void) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(data_020e06b8, u32 *, 8);
    if (temp_r1 != M2C_FIELD(data_020e06b8, u32 *, 4)) {
        switch (temp_r1) {
            default:
                break;
            case 0x1:
                func_02063a4c();
                break;
            case 0x3E:
                func_02062f5c();
                break;
            case 0x6:
            case 0x7:
            case 0x8:
            case 0x9:
                func_02068124();
                break;
            case 0xC:
                func_0206437c();
                break;
            case 0x13:
            case 0x14:
                func_02064f08();
                break;
            case 0xB:
                func_02061b54();
                break;
            case 0xD:
                func_02068fec();
                break;
            case 0xE:
                func_0206947c();
                break;
            case 0xF:
                func_0206974c();
                break;
            case 0x21:
            case 0x22:
                func_02067750();
                break;
            case 0xA:
                func_02066284();
                break;
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
                func_020663b4();
                break;
            case 0x29:
            case 0x2A:
            case 0x2B:
            case 0x2C:
            case 0x2D:
            case 0x2E:
                func_02066934();
                break;
            case 0x10:
                func_02069aac();
                break;
        }
        M2C_FIELD(data_020e06b8, u32 *, 8) = (u32) M2C_FIELD(data_020e06b8, u32 *, 4);
    }
}
