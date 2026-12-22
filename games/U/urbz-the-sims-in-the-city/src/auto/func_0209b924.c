/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
s32 func_0206f6cc();                             /* extern */
s32 func_0209c53c();                          /* extern */
extern M2C_UNK data_02142048;
extern M2C_UNK data_0214204c;
extern M2C_UNK data_02148f30;
extern s32 data_027c0004;

void func_0209b924(void) {
    if (M2C_FIELD(&data_02148f30, u8 *, 2) == 0) {
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_02142048 + (data_027c0004 * 0x50))), 5);
    } else if (func_0206f6cc(*((M2C_UNK *) ((s8 *) &data_02142048 + (data_027c0004 * 0x50)))) == 0) {
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_02142048 + (data_027c0004 * 0x50))), 4);
    }
    if (func_0209c53c(M2C_FIELD(&data_02148f30, u8 *, 2), M2C_FIELD(&data_02148f30, u8 *, 3)) == 0) {
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_0214204c + (data_027c0004 * 0x50))), 5);
        return;
    }
    if (func_0206f6cc(*((M2C_UNK *) ((s8 *) &data_0214204c + (data_027c0004 * 0x50)))) != 0) {
        return;
    }
    func_02000e20(*((M2C_UNK *) ((s8 *) &data_0214204c + (data_027c0004 * 0x50))), 4);
}
