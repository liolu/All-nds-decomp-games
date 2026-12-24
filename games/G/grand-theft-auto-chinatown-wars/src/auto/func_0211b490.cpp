/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_0211b60c(...);
s32 func_021454b0(...);
void func_0211b8dc(...);
void func_021154fc(...);
s32 func_02111950(...);
void func_0211b8f8(...);
s32 func_021155a0(...);
void func_02118554(...);
extern M2C_UNK data_0216ece4;
extern M2C_UNK data_0216ecec;
extern M2C_UNK data_0216ed1c;

s32 func_0211b490(s32 arg0, s8 *arg1, s32 arg2) {
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    if (func_0211b60c(arg0, arg2, 1) != 0) {
        return (s32) (4);
    }
    if (func_021454b0(arg2, (s32) &data_0216ece4, 4) != 0) {
        func_0211b8dc(arg0, 1, (s32) &data_0216ecec);
        func_021154fc(arg0, 3, 1);
        return (s32) (3);
    }
    temp_r1                  = (s32) (M2C_FIELD(arg1, s32 *, 0xC));
    (*(s32 *) sp8)           = temp_r1;
    M2C_FIELD(sp8, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0x10));
    if (temp_r1 != 0) {
        temp_r0 = (s32) (func_02111950(4));
        if (temp_r0 == 0) {
            func_0211b8f8(arg0, (s32) &data_0216ed1c);
            return (s32) (1);
        }
        *(M2C_UNK *) temp_r0 = 0;
        var_r0               = (s32) (func_021155a0(arg0, *(PAIR8 *) (sp8), temp_r0, arg1, 0));
        if (var_r0 == 0) {
            goto block_8;
        }
        return (s32) (var_r0);
    }
block_8:
    func_02118554(arg0, (s32) arg1);
    var_r0 = (s32) (0);
    return (s32) (var_r0);
}
}
