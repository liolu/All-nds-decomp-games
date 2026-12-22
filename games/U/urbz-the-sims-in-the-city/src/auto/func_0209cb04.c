/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();                /* extern */
M2C_UNK func_0209d930();                      /* extern */
M2C_UNK func_0209deb8();                      /* extern */
extern M2C_UNK data_02142014;
extern u8 data_02148f2c;
extern M2C_UNK data_02148f30;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

void func_0209cb04(void) {
    u32 temp_r3;

    if (M2C_FIELD(&data_02148f30, u8 *, 4) == 0xD) {
        temp_r3 = *((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C)));
        if (temp_r3 < (u32) data_02148f2c) {
            M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), s16 *, 8) = (s16) (temp_r3 + 0x9A);
            func_02000e54(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), 0x3B);
        } else {
            M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), s16 *, 8) = (s16) (temp_r3 + 0x33);
            func_02000e54(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), 0x3B);
        }
        func_0209d930(M2C_FIELD(&data_02148f30, u8 *, 0), M2C_FIELD(&data_02148f30, u8 *, 2));
        func_0209deb8(M2C_FIELD(&data_02148f30, u8 *, 0), M2C_FIELD(&data_02148f30, u8 *, 2));
        return;
    }
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), s16 *, 8) =
        (s16) (*((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) + 0x34);
    func_02000e54(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), 0x3B);
    func_0209d930(M2C_FIELD(&data_02148f30, u8 *, 0), M2C_FIELD(&data_02148f30, u8 *, 2));
    func_0209deb8(M2C_FIELD(&data_02148f30, u8 *, 0), M2C_FIELD(&data_02148f30, u8 *, 2));
}
