/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_020197fc();
void func_02033b1c();
void func_020335b0();
void func_02034394();
s32 func_0202f564();
extern u8 *data_0210b878;
extern void *data_0210b87c;
extern M2C_UNK data_0210b884;
extern M2C_UNK data_0210b9f8;
extern M2C_UNK data_0210bc00;
extern M2C_UNK func_02033c10;
extern M2C_UNK func_0206e510;

void func_02033c40(void) {
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0202f368();
    func_020197fc();
    var_r0                          = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x28) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x32) = 2;
    M2C_FIELD(temp_r4, s16 *, 0x34) = (s16) M2C_FIELD(temp_r4, s16 *, 0x32);
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = (s16) M2C_FIELD(data_0210b87c, s16 *, 0);
    M2C_FIELD(temp_r4, s16 *, 0x3E) = (s16) M2C_FIELD(data_0210b87c, s16 *, 0xC);
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x44) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x46) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3C) = (s16) (*data_0210b878 + 1);
    M2C_FIELD(temp_r4, s16 *, 0x40) = (s16) M2C_FIELD(data_0210b87c, s16 *, 6);
    M2C_FIELD(temp_r4, s16 *, 0x42) = (s16) M2C_FIELD(data_0210b87c, s16 *, 6);
    do {
        ((s16 *) &data_0210b884)[var_r0] = 0;
        var_r0 += 1;
    } while (var_r0 < 0x14);
    func_02033b1c();
    func_020335b0();
    func_02034394(&data_0210b9f8, &data_0210bc00);
    func_0202f564(&func_0206e510, 0x15);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_02033c10;
}
