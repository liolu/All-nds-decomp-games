/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_02003214();       /* extern */
M2C_UNK func_02003c78();                    /* extern */
s32 func_0200bdec();                       /* extern */
M2C_UNK func_0200beb4();                    /* extern */
M2C_UNK func_0200c0e8();                         /* extern */
M2C_UNK func_021078ec();                   /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_0218848c;
extern M2C_UNK data_021884a4;
extern M2C_UNK data_021884bc;
extern M2C_UNK data_021884d8;
extern M2C_UNK data_021884f8;
extern M2C_UNK data_0218851c;
extern M2C_UNK data_0218bad0;
extern u8 data_022d6638;
extern void *data_027e0280;

void func_02102ad4(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = func_0200bdec(&data_021884a4);
    func_021078ec(&data_021884bc);
    temp_r4 = func_0200bdec();
    func_02003c78(temp_r5, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x3000);
    func_02003c78(temp_r5 + 0x56C, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x3800);
    func_02003c78(temp_r5 + 0x9E4, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x4000);
    func_02003c78(temp_r5 + 0xD54, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x4800);
    func_02003c78(temp_r4, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x5000);
    func_02003214(temp_r5 + 0x111C, 0x240, 0x80);
    func_0200c0e8(temp_r5);
    func_0200c0e8(temp_r4);
    temp_r5_2 = func_0200bdec(&data_021884d8);
    func_021078ec(&data_021884f8);
    temp_r0 = func_0200bdec();
    func_02003c78(temp_r0 + 0x3C8, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x5100);
    func_02003c78(temp_r0 + 0x10C, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x5880);
    func_02003214(temp_r5_2 + 0x10BC, 0x2E0, 0x40);
    func_0200c0e8(temp_r5_2);
    func_0200c0e8(temp_r0);
    func_02115ea0(&data_0218848c);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x7000,
                  *((M2C_UNK *) ((s8 *) &data_0218bad0 + (data_022d6638 * 4))));
    func_02003158(&data_0218851c, 0, 0x320, 0x20);
}
