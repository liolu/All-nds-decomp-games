/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b8f0();                     /* extern */
M2C_UNK func_020220cc(); /* extern */
extern M2C_UNK data_0213a9a8;
extern void *data_02186ef8;

void func_020f50f0(void) {
    func_0200b8f0(0xB5);
    func_020220cc(&data_0213a9a8, M2C_FIELD(data_02186ef8, s32 *, 0x24) + M2C_FIELD(data_02186ef8, s32 *, 0x2C),
                  M2C_FIELD(data_02186ef8, s32 *, 0x28) + M2C_FIELD(data_02186ef8, s32 *, 0x30), 0x4170, 7, 0);
    func_020220cc(&data_0213a9a8, M2C_FIELD(data_02186ef8, s32 *, 0x24) + M2C_FIELD(data_02186ef8, s32 *, 0x2C),
                  M2C_FIELD(data_02186ef8, s32 *, 0x28) + M2C_FIELD(data_02186ef8, s32 *, 0x30), 0x4170, 3, 0);
}
