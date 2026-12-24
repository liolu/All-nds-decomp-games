/* compiler: 1.2/sp4 */
#include "m2c.h"
s32 func_0202f368();
void func_020373ac();
void func_020372f8();
s32 func_0202f564();
void func_02038384();
void func_02038394();
extern M2C_UNK data_0210c104;
extern M2C_UNK func_020373c0;
extern M2C_UNK func_02038288;

void func_02037400(void) {
    s8 *temp_r0;
    s32 var_r3;
    s32 temp_r1;

    temp_r0                         = (s8 *) func_0202f368();
    var_r3                          = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    do {
        ((s16 *) &data_0210c104)[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 0x50);
    func_020373ac();
    func_020372f8();
    func_0202f564(&func_02038288, 0x15);
    func_02038384(0);
    func_02038394(0x12C);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_020373c0;
}
