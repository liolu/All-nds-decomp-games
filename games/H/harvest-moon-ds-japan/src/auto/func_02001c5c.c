#include "m2c.h"
typedef struct {
    s32 a, b;
} Pair;
void func_020018a0(void *, s32, u16, s32, s32, s32, s32);
void func_020c4308(s32);
s32 func_021322bc(Pair, void *);
extern Pair data_02163b30[];
extern Pair data_022bfda4;
void func_02001c5c(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    M2C_FIELD(arg0, u16 *, 0x806) = 2;
    var_r4                        = -1;
    switch (arg1) {
        case 0:
        case 1:
        case 2:
        case 3:
            M2C_FIELD(arg0, u16 *, 0x806) = 0;
            M2C_FIELD(arg0, s32 *, 0x80C) = -8;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            M2C_FIELD(arg0, s32 *, 0x80C) = -4;
            break;
        case 9:
            var_r4 = 0xF;
            break;
    }
    temp_r0 = func_021322bc(data_022bfda4, &data_02163b30[arg1]);
    func_020018a0(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, var_r4, -1, 0);
    func_020c4308(temp_r0);
}
