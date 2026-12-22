/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201af2c();                 /* extern */
extern M2C_UNK data_02122be4;
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;

void func_02022578(void *arg0) {
    s32 temp_r0;
    u8 var_r9;

    var_r9 = 0;
    if ((s32) M2C_FIELD(&data_02141d70, u16 *, 2) <= 0) {
        return;
    }
    do {
        func_0201af2c(5, var_r9);
        temp_r0                         = (var_r9 * 0x28) + ((data_027c0004 * 0xA0) + (s32) &data_02122be4);
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 0x10);
        M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, u16 *, 4) * 0x1E);
        M2C_FIELD(temp_r0, s8 *, 0x24)  = 3;
        M2C_FIELD(temp_r0, s16 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, u8 *, 0x22)  = (u8) M2C_FIELD(arg0, u8 *, 8);
        M2C_FIELD(temp_r0, u8 *, 0x23)  = (u8) M2C_FIELD(arg0, u8 *, 9);
        if (M2C_FIELD(temp_r0, s32 *, 0x18) == 0) {
            M2C_FIELD(temp_r0, s8 *, 0x20) = 1;
        } else {
            M2C_FIELD(temp_r0, s8 *, 0x20) = 0;
        }
        var_r9 += 1;
    } while ((s32) var_r9 < (s32) M2C_FIELD(&data_02141d70, u16 *, 2));
}
