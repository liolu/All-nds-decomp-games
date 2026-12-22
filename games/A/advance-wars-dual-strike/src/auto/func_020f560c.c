/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021e8c(); /* extern */
extern M2C_UNK data_0213a9a8;
extern void *data_02186ef8;

void func_020f560c(void) {
    func_02021e8c(&data_0213a9a8, 0, M2C_FIELD(data_02186ef8, s32 *, 0x20),
                  (M2C_FIELD(data_02186ef8, s32 *, 0x24) + M2C_FIELD(data_02186ef8, s32 *, 0x2C)) & 0x1FF,
                  (s32) (u8) (M2C_FIELD(data_02186ef8, s32 *, 0x28) + M2C_FIELD(data_02186ef8, s32 *, 0x30)), 0x4170, 0, 0);
}
