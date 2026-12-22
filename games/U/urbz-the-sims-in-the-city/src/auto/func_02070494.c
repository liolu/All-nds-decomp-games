/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0204df7c(); /* extern */
M2C_UNK func_0204e028();           /* extern */
M2C_UNK func_0204e038();                     /* extern */
M2C_UNK func_0204e5e0();                            /* extern */
M2C_UNK func_020701c0();                            /* extern */
M2C_UNK func_02070f0c();                     /* extern */
extern M2C_UNK data_020f5654;
extern void *data_02144cec;
extern s32 data_027c0004;
extern M2C_UNK data_027c0070;

void func_02070494(void) {
    s32 temp_r0;
    s32 temp_r5;
    u16 temp_r4;

    temp_r5 = M2C_FIELD(data_02144cec, s32 *, 8);
    temp_r4 = M2C_FIELD(data_02144cec, u16 *, 0x10);
    func_0204e5e0();
    func_020701c0();
    func_02018518(0);
    func_020173ac(0);
    temp_r0 = M2C_FIELD(data_02144cec, s32 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 29:
            func_0204e028(0x1D, 0, 0);
            break;
        case 15:
            func_0204df7c(0xF, 0, 0,
                          M2C_FIELD(((temp_r4 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020f5654 + (temp_r5 * 4)))), s32 *, 0x28));
            break;
        case 20:
            func_0204e028(0x14, 0, 0);
            break;
        case 6:
            func_0204e028(6, 0, *((M2C_UNK *) ((s8 *) &data_027c0070 + (data_027c0004 * 0x8C))));
            break;
        case 7:
            func_02070f0c(1);
            func_0204e028(
                7, M2C_FIELD(((temp_r4 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020f5654 + (temp_r5 * 4)))), s32 *, 0x28), 0);
            break;
        case 18:
            func_0204e028(0x12, 0, 0);
            break;
        case 11:
            func_0204df7c(0xB, 0, 0,
                          M2C_FIELD(((temp_r4 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020f5654 + (temp_r5 * 4)))), s32 *, 0x28));
            break;
        case 13:
            func_0204e028(
                0xD, M2C_FIELD(((temp_r4 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020f5654 + (temp_r5 * 4)))), s32 *, 0x28), 0);
            break;
        case 14:
            func_0204e028(0xE, 0, 0);
            break;
        case 34:
            func_0204e028(0x22, 1, 0);
            break;
        case 40:
            func_02070f0c(1);
            func_0204e038(0x28);
            break;
    }
    M2C_FIELD(data_02144cec, s32 *, 0) = 0;
}
