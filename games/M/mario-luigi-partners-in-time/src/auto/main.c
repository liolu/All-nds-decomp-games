/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200547c();                            /* extern */
M2C_UNK func_02029e34();                            /* extern */
M2C_UNK func_0202a2c8();                            /* extern */
M2C_UNK func_020350d0();                            /* extern */
M2C_UNK func_020351dc();                            /* extern */
M2C_UNK func_02035224();                /* extern */
M2C_UNK func_020352ac();                            /* extern */
M2C_UNK func_02038c8c();                     /* extern */
M2C_UNK func_02038d90();          /* extern */
s32 func_02039b34();                                /* extern */
M2C_UNK func_0203b5f4(); /* extern */
M2C_UNK func_0203b8d8(); /* extern */
M2C_UNK func_020424a8();                            /* extern */
extern M2C_UNK data_0206032c;
extern M2C_UNK data_02060340;
extern M2C_UNK data_02060740;
extern M2C_UNK data_02060b2c;
extern M2C_UNK func_0202938c;

void main(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1_3;
    u16 temp_r1;
    u32 temp_r1_2;

    func_020352ac();
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    func_020351dc();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020350d0();
    func_02038d90(1, &func_0202938c);
    func_02038c8c(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02035224(1, temp_r1);
    func_020424a8();
    func_0202a2c8();
    func_02029e34();
    func_0203b5f4(3, &data_02060340, 0x200, 0x400);
    func_0203b5f4(3, &data_02060740, 0x200, 0x400);
    func_0203b8d8(&data_0206032c, 0, 0x14);
    M2C_FIELD(&data_0206032c, s8 *, 8)     = 0xA;
    M2C_FIELD(&data_0206032c, s8 *, 9)     = 2;
    M2C_FIELD(&data_02060b2c, s16 *, 0x2A) = 0x3C;
    M2C_FIELD(&data_02060b2c, s16 *, 0x30) = 0x3C;
    temp_r0                                = func_02039b34();
    temp_r1_2                              = temp_r0 & 0xF0000000;
    switch (temp_r1_2) {                            /* switch 1; irregular */
        case 0x10000000:                                /* switch 1 */
            M2C_FIELD(&data_0206032c, s32 *, 0x834) = 0;
            break;
        case 0x20000000:                                /* switch 1 */
            M2C_FIELD(&data_0206032c, s32 *, 0x834) = 1;
            break;
        case 0x40000000:                                /* switch 1 */
            M2C_FIELD(&data_0206032c, s32 *, 0x834) = 2;
            break;
        case 0x80000000:                                /* switch 1 */
            M2C_FIELD(&data_0206032c, s32 *, 0x834) = 3;
            break;
        default:                                        /* switch 1 */
            M2C_FIELD(&data_0206032c, s32 *, 0x834) = 4;
            break;
    }
    temp_r1_3 = temp_r0 & 0x03000000;
    switch (temp_r1_3) {                            /* switch 2; irregular */
        case 0x1000000:                                 /* switch 2 */
            M2C_FIELD(&data_0206032c, s32 *, 0x838) = 0;
            break;
        case 0x2000000:                                 /* switch 2 */
            M2C_FIELD(&data_0206032c, s32 *, 0x838) = 1;
            break;
        default:                                        /* switch 2 */
            M2C_FIELD(&data_0206032c, s32 *, 0x838) = 2;
            break;
    }
    temp_r0_2 = temp_r0 & 3;
    switch (temp_r0_2) {                            /* switch 3; irregular */
        case 1:                                         /* switch 3 */
            M2C_FIELD(&data_0206032c, s32 *, 0x83C) = 0;
            break;
        case 2:                                         /* switch 3 */
            M2C_FIELD(&data_0206032c, s32 *, 0x83C) = 1;
            break;
        default:                                        /* switch 3 */
            M2C_FIELD(&data_0206032c, s32 *, 0x83C) = 2;
            break;
    }
    func_0200547c();
}
