/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w[7];
} Copy28;

void func_020c78bc();
extern M2C_UNK data_020e8428;
extern M2C_UNK func_020c7488;
extern M2C_UNK func_020c74d8;
extern M2C_UNK func_020c762c;

void func_020c7828(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp38[26];
    s32 sp24[5];
    s32 sp8[7];

    *(Copy28 *) sp8            = *(Copy28 *) &data_020e8428;
    M2C_FIELD(sp8, s32 **, 8)  = sp38;
    M2C_FIELD(sp8, s32 **, 12) = sp24;
    M2C_FIELD(sp8, s32 **, 16) = &func_020c7488;
    M2C_FIELD(sp8, s32 **, 20) = &func_020c74d8;
    M2C_FIELD(sp8, s32 **, 24) = &func_020c762c;
    func_020c78bc(arg0, arg1, arg2, arg3, arg4, sp8);
}
