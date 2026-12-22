/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003254();                /* extern */
M2C_UNK func_0206d84c();                /* extern */
extern M2C_UNK data_0211b6ec;
extern M2C_UNK data_02141120;
extern u8 data_02148f0c;

void func_0209b114(M2C_UNK arg0) {
    if (data_02148f0c != 1) {
        return;
    }
    data_02148f0c = 0;
    if ((u32) M2C_FIELD(&data_02141120, u8 *, 0xA60) <= 1U) {
        func_02003254(arg0, M2C_FIELD(&data_0211b6ec, s32 *, 0x6C));
        func_0206d84c(arg0, M2C_FIELD(&data_0211b6ec, s32 *, 0x74));
        return;
    }
    func_02003254(arg0, M2C_FIELD(&data_0211b6ec, s32 *, 0x78));
    func_0206d84c(arg0, M2C_FIELD(&data_0211b6ec, s32 *, 0x80));
}
