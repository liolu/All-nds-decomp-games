#include "m2c.h"

typedef struct {
    s32 w[7];
} Copy28;

void func_02023ca0();
extern M2C_UNK data_02091fe0;
extern M2C_UNK func_0202386c;
extern M2C_UNK func_020238bc;
extern M2C_UNK func_02023a10;

void func_02023c0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp38[26];
    s32 sp24[5];
    s32 sp8[7];

    *(Copy28 *) sp8 = *(Copy28 *) &data_02091fe0;
    M2C_FIELD(sp8, s32 * *, 8) = sp38;
    M2C_FIELD(sp8, s32 * *, 12) = sp24;
    M2C_FIELD(sp8, s32 * *, 16) = &func_0202386c;
    M2C_FIELD(sp8, s32 * *, 20) = &func_020238bc;
    M2C_FIELD(sp8, s32 * *, 24) = &func_02023a10;
    func_02023ca0(arg0, arg1, arg2, arg3, arg4, sp8);
}
