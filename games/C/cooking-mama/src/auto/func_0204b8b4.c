/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0204b79c();
void func_0204b3a0();
void func_02034394();
extern M2C_UNK data_0210fab0;
extern M2C_UNK data_0210fbe8;
extern M2C_UNK data_0210fe58;
extern M2C_UNK func_0204b890;

void func_0204b8b4(void) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r3;

    temp_r4 = func_0202f368();
    func_0204b79c();
    func_0204b3a0();
    func_02034394(&data_0210fbe8, &data_0210fe58);
    var_r3                          = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x32) = 2;
    M2C_FIELD(temp_r4, s16 *, 0x34) = (s16) M2C_FIELD(temp_r4, s16 *, 0x32);
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0xB;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3C) = 1;
    do {
        ((s16 *) &data_0210fab0)[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 0x14);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_0204b890;
}
