/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023be8();                   /* extern */
M2C_UNK func_0207c820();                            /* extern */
extern void *data_0217d820;
extern M2C_UNK data_0217d834;
extern M2C_UNK data_0217d84c;

void func_0207e0a8(void) {
    M2C_FIELD(data_0217d820, s32 *, 0x1C) = 0;
    M2C_FIELD(data_0217d820, s32 *, 0x14) = 0;
    M2C_FIELD(data_0217d820, s8 *, 0xC)   = 0;
    func_0207c820();
    func_02023be8(&data_0217d834);
    func_02023be8(&data_0217d84c);
}
