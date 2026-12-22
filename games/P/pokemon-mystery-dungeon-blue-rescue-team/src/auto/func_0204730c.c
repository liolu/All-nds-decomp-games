/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0200475c();        /* extern */
s8 func_02011968();                          /* extern */
extern s32 data_020decf8;
extern void *data_020e05ec;

void func_0204730c(void) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(data_020e05ec, s32 *, 0x14);
    if (temp_r2 == 0x14) {
        M2C_FIELD(data_020e05ec, u8 *, 2) = 0U;
    } else {
        M2C_FIELD(data_020e05ec, u8 *, 2) = (u8) M2C_FIELD(((temp_r2 * 3) + data_020decf8), u8 *, 2);
    }
    temp_r2_2 = M2C_FIELD(data_020e05ec, s32 *, 0x18);
    if (temp_r2_2 == 0x14) {
        M2C_FIELD(data_020e05ec, u8 *, 3) = 0U;
    } else {
        M2C_FIELD(data_020e05ec, u8 *, 3) = (u8) M2C_FIELD(((temp_r2_2 * 3) + data_020decf8), u8 *, 2);
    }
    M2C_FIELD(data_020e05ec, s8 *, 4) = func_02011968(0xFF);
    func_0200475c(M2C_FIELD(data_020e05ec, s32 *, 0xC), data_020e05ec + 2, 1);
}
