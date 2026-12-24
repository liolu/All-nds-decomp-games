/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b464();         /* extern */
void *func_0202f564();            /* extern */
extern void *data_02111cf0;
extern M2C_UNK func_0205a794;
extern M2C_UNK func_0205a8b0;

s32 func_0205adb8(void) {
    s32 temp_r4;
    void *var_r0;

    temp_r4 = func_0202f368();
    if (M2C_FIELD(data_02111cf0, u16 *, 0xE) == 0) {
        var_r0 = func_0202f564(&func_0205a8b0, 0x10);
    } else {
        var_r0 = func_0202f564(&func_0205a794, 0x10);
    }
    M2C_FIELD(var_r0, s16 *, 0x24) = (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x68) -
                                            (M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r4, s32 *, 0x30)));
    M2C_FIELD(var_r0, s16 *, 0x26) = 0x58;
    M2C_FIELD(var_r0, s16 *, 0x28) = (s16) ((M2C_FIELD(data_02111cf0, s16 *, 4) + M2C_FIELD(data_02111cf0, u16 *, 8)) -
                                            (M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r4, s32 *, 0x30)));
    M2C_FIELD(var_r0, s16 *, 0x2A) = (s16) M2C_FIELD(data_02111cf0, s16 *, 6);
    M2C_FIELD(var_r0, u16 *, 0x2E) = (u16) M2C_FIELD(data_02111cf0, u16 *, 0xA);
    M2C_FIELD(var_r0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r4, s32 *, 0x30);
    M2C_FIELD(var_r0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r4, s32 *, 0x38);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x38) < 0x10) {
        M2C_FIELD(temp_r4, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x3C) + 1);
    }
    return func_0202b464(
        M2C_FIELD(temp_r4, s32 *, 0x1C), M2C_FIELD(data_02111cf0, s16 *, 4), M2C_FIELD(data_02111cf0, s16 *, 6),
        (u16) (M2C_FIELD(data_02111cf0, u16 *, 8) - (M2C_FIELD(data_02111cf0, u16 *, 0xC) * M2C_FIELD(temp_r4, s32 *, 0x30))),
        (s32) M2C_FIELD(data_02111cf0, u16 *, 0xA));
}
