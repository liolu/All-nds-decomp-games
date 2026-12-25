#include "m2c.h"

s32 func_02086654();
s32 func_02086980();
void func_02087bf0();
void func_02095944(s32 arg0);
void func_02095b40(s32 arg0);
extern M2C_UNK data_02108c50;

s32 func_02087b90(void) {
    s32 p;

    if (func_02086654() == 0) {
        return 0;
    }
    if (func_02086980() != 0) {
        func_02087bf0();
        p                                      = M2C_FIELD(&data_02108c50, s32 *, 0x2C);
        M2C_FIELD(&data_02108c50, s32 *, 0x30) = p;
        func_02095b40(M2C_FIELD(p, s32 *, 8));
        return 1;
    }
    if (func_02086654() != 0) {
        func_02095944(0x7A);
    }
    return 0;
}
