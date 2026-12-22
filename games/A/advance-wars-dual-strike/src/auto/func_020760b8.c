/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
void *func_02023d00();                     /* extern */
M2C_UNK func_02076950();                          /* extern */
M2C_UNK func_02077238();                      /* extern */
extern M2C_UNK data_0217d448;

void func_020760b8(u8 *arg0) {
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_02023d00(&data_0217d448);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = *arg0 - 0xF8;
    switch (temp_r0_2) {
        default:
            break;
        case 3:
            M2C_FIELD(temp_r0, u8 *, 0x29) = 0U;
            break;
        case 2:
            M2C_FIELD(temp_r0, u8 *, 0x29) = 1U;
            break;
        case 1:
            M2C_FIELD(temp_r0, u8 *, 0x29) = 2U;
            break;
        case 0:
            M2C_FIELD(temp_r0, u8 *, 0x29) = 3U;
            break;
    }
    func_0200b930(0x10002);
    func_02077238(M2C_FIELD(temp_r0, u8 *, 0x29), M2C_FIELD(temp_r0, u8 *, 0x2A));
    func_02076950(M2C_FIELD(temp_r0, u8 *, 0x2B));
}
