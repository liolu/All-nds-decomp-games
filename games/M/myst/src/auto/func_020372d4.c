/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020239b4(); /* extern */
extern M2C_UNK data_020fc580;

void func_020372d4(void) {
    func_020239b4(8, 0xE, 0x17, M2C_FIELD(&data_020fc580, s32 *, 4) * 0x17, 0);
    func_020239b4(9, 0xF, 0x17, M2C_FIELD(&data_020fc580, s32 *, 8) * 0x17, 0);
    func_020239b4(0xA, 0x10, 0x17, M2C_FIELD(&data_020fc580, s32 *, 0xC) * 0x17, 0);
    func_020239b4(0xB, 0x11, 0x17, M2C_FIELD(&data_020fc580, s32 *, 0x10) * 0x17, 0);
}
