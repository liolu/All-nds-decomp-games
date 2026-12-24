/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202d308();
M2C_UNK func_0202dcb0();                /* extern */
extern void *data_0210bc68;
extern void *data_0210bc6c;
extern s32 data_0210bc70;

void func_020341bc(void) {
    s32 temp_r0;

    if (M2C_FIELD(data_0210bc68, s16 *, 0x30) != 1) {
        return;
    }
    M2C_FIELD(data_0210bc68, s16 *, 0x24) = (s16) (M2C_FIELD(data_0210bc68, s16 *, 0x24) + 1);
    temp_r0                               = M2C_FIELD(data_0210bc68, s16 *, 0x24);
    if ((s32) temp_r0 <= 5) {
        M2C_FIELD(data_0210bc6c, u16 *, 0xE) = (u16) ((temp_r0 << 0xC) / 5);
        M2C_FIELD(data_0210bc6c, u16 *, 0xC) = (u16) M2C_FIELD(data_0210bc6c, u16 *, 0xE);
    }
    if (M2C_FIELD(data_0210bc68, s16 *, 0x24) == 5) {
        data_0210bc70 =
            func_0202d308(3, 0x80, (s32) M2C_FIELD(data_0210bc68, s16 *, 0x32), 0, M2C_FIELD(data_0210bc68, s32 *, 0x28),
                          M2C_FIELD(data_0210bc68, s32 *, 0x2C), -1, 0x10, 1);
    }
    if ((s32) M2C_FIELD(data_0210bc68, s16 *, 0x24) < 0x64) {
        return;
    }
    func_0202dcb0(3, data_0210bc70);
    M2C_FIELD(data_0210bc6c, u16 *, 0xE)  = 0U;
    M2C_FIELD(data_0210bc6c, u16 *, 0xC)  = (u16) M2C_FIELD(data_0210bc6c, u16 *, 0xE);
    M2C_FIELD(data_0210bc68, s16 *, 0x30) = 2;
}
