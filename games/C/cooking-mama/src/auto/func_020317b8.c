/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_02031694();
void func_020312f0();
void func_02034394();
extern M2C_UNK data_0210b1a4;
extern M2C_UNK data_0210b2d8;
extern M2C_UNK data_0210b4e0;
extern M2C_UNK func_02031788;

void func_020317b8(void) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r3;

    temp_r4 = func_0202f368();
    func_02031694();
    func_020312f0();
    func_02034394(&data_0210b2d8, &data_0210b4e0);
    var_r3                          = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x30) = 2;
    M2C_FIELD(temp_r4, s16 *, 0x32) = (s16) M2C_FIELD(temp_r4, s16 *, 0x30);
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36) = 7;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 1;
    do {
        ((s16 *) &data_0210b1a4)[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 0x14);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_02031788;
}
