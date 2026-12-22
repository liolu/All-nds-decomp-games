/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();             /* extern */
M2C_UNK func_0200164c();       /* extern */
extern M2C_UNK data_020c1adc;
extern M2C_UNK data_020c1ae0;
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141d70;

void func_020093e4(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_02141d70, u16 *, 6) & 2) {
        func_0200164c(arg1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x12),
                      *((M2C_UNK *) ((s8 *) &data_020c1ae0 + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 0x14))));
        func_02000f34(arg0, 0x77);
        return;
    }
    func_0200164c(arg1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x12),
                  *((M2C_UNK *) ((s8 *) &data_020c1adc + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 0x14))));
    func_02000f34(arg0, 0x77);
}
