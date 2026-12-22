/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8a18();               /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
s32 func_01ff8f14();                         /* extern */
M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200986c();                     /* extern */
M2C_UNK func_0200a9b8();                   /* extern */
s32 func_0200adf0();                         /* extern */
M2C_UNK func_0200beb4();              /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_0214c460;
extern M2C_UNK data_0214c470;
extern M2C_UNK data_0218792c;
extern M2C_UNK data_02187bd4;
extern M2C_UNK data_02187c14;
extern M2C_UNK data_02187c18;
extern M2C_UNK data_02187c1c;
extern M2C_UNK data_02187c20;
extern M2C_UNK data_02187c24;
extern M2C_UNK data_02187c28;
extern M2C_UNK data_02187c2c;
extern M2C_UNK data_02187c30;
extern M2C_UNK data_02187c34;
extern void *data_027e0280;

void func_020fdd18(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_0200986c(0);
    func_0200a9b8(&data_0218792c);
    func_02115ea0(&data_02187bd4);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x120) + 0x2000, &data_02187c14);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x128), &data_02187c18);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x128) + 0x1000, &data_02187c18);
    temp_r4 = M2C_FIELD(data_027e0280, s32 *, 0x128);
    if (func_01ff8f14(3) != 0) {
        var_r0 = *((M2C_UNK *) ((s8 *) &data_0214c470 + (M2C_FIELD(data_027e0280, u8 *, 0x12C) * 4)));
    } else if (func_0200adf0(3) != 0) {
        var_r0 = *((M2C_UNK *) ((s8 *) &data_0214c460 + (M2C_FIELD(data_027e0280, u8 *, 0x12C) * 4)));
    } else {
        var_r0 = *((M2C_UNK *) ((s8 *) &data_0214c460 + (M2C_FIELD(data_027e0280, u8 *, 0x12C) * 4))) * 2;
    }
    func_01ff8a18(temp_r4, (u16) var_r0, 0x3100);
    func_02003158(&data_02187c1c, 0, 0x60, 0x20);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0xE4) + 0x2100, &data_02187c20);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0xEC), &data_02187c24);
    temp_r4_2 = M2C_FIELD(data_027e0280, s32 *, 0xEC);
    if (func_01ff8f14(0) != 0) {
        var_r0_2 = *((M2C_UNK *) ((s8 *) &data_0214c470 + (M2C_FIELD(data_027e0280, u8 *, 0xF0) * 4)));
    } else if (func_0200adf0(0) != 0) {
        var_r0_2 = *((M2C_UNK *) ((s8 *) &data_0214c460 + (M2C_FIELD(data_027e0280, u8 *, 0xF0) * 4)));
    } else {
        var_r0_2 = *((M2C_UNK *) ((s8 *) &data_0214c460 + (M2C_FIELD(data_027e0280, u8 *, 0xF0) * 4))) * 2;
    }
    func_01ff8a18(temp_r4_2, (u16) var_r0_2, 0x2108);
    func_02003158(&data_02187c28, 0, 0x40, 0x20);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x10C), &data_02187c2c);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x114), &data_02187c30);
    temp_r4_3 = M2C_FIELD(data_027e0280, s32 *, 0x114);
    if (func_01ff8f14(2) != 0) {
        var_r0_3 = *((M2C_UNK *) ((s8 *) &data_0214c470 + (M2C_FIELD(data_027e0280, u8 *, 0x118) * 4)));
    } else if (func_0200adf0(2) != 0) {
        var_r0_3 = *((M2C_UNK *) ((s8 *) &data_0214c460 + (M2C_FIELD(data_027e0280, u8 *, 0x118) * 4)));
    } else {
        var_r0_3 = *((M2C_UNK *) ((s8 *) &data_0214c460 + (M2C_FIELD(data_027e0280, u8 *, 0x118) * 4))) * 2;
    }
    func_01ff8a18(temp_r4_3, (u16) var_r0_3, 0x4000);
    func_02003158(&data_02187c34, 0, 0x80, 0xC0);
    func_01ff8d78(3);
    func_01ff8d78(0);
    func_01ff8d78(2);
}
