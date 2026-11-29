/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e804(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200b8dc(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_0200b888(s32, M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020e4730;

void func_ov123_020caf1c(void) {
    func_0200e804(data_ov123_020e4730, 0x800);
    func_0200b888(data_ov123_020e4730, 0, 0x400);
    func_0200b8dc(data_ov123_020e4730 + 0x400, 0, 0x400);
}
