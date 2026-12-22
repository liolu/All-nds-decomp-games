#include "m2c.h"

M2C_UNK func_0202decc();                /* extern */
M2C_UNK func_0202f2e0();       /* extern */
extern M2C_UNK data_0214b060;
extern M2C_UNK data_0214b1b4;
extern M2C_UNK data_0214b1bc;

void func_02042c74(void) {
    if (!(M2C_FIELD(&data_0214b060, s32 *, 8) & 8)) {
        return;
    }
    if (M2C_FIELD(&data_0214b1bc, s32 *, 4) != -1) {
        func_0202f2e0(M2C_FIELD(&data_0214b1bc, s32 *, 4), 1, 1);
    }
    if (M2C_FIELD(&data_0214b1b4, s32 *, 4) != -1) {
        func_0202decc(M2C_FIELD(&data_0214b1b4, s32 *, 4), 1);
    }
    M2C_FIELD(&data_0214b060, s32 *, 8) = (s32) (M2C_FIELD(&data_0214b060, s32 *, 8) & ~8);
}
