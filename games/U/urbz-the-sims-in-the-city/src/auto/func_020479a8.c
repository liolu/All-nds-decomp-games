/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203ae00(); /* extern */
M2C_UNK func_02047408();                 /* extern */
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;
extern M2C_UNK data_027c0070;

void func_020479a8(u16 arg0) {
    u16 temp_r4;
    u8 temp_r0;

    temp_r4                               = M2C_FIELD(&data_02141d70, u16 *, 0xA);
    M2C_FIELD(&data_02141d70, u16 *, 0xA) = arg0;
    func_0203ae00((data_027c0004 * 0x8C) + (s32) &data_027c0070 + 0xC, 0, 1, 1, (s32) M2C_FIELD(&data_02141d70, u16 *, 4));
    temp_r0                               = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 0x20;
    M2C_FIELD(&data_02141d70, u16 *, 0xA) = temp_r4;
    func_02047408(temp_r0, 3);
}
