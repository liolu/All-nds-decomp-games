#include "m2c.h"

M2C_UNK func_02050084(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
M2C_UNK func_02050348(void *);
s32 func_020517d0();
M2C_UNK func_020517e4(s32);
M2C_UNK func_02059060(M2C_UNK *);
extern void *data_021b3a88;
extern M2C_UNK data_021b3a8c;
extern M2C_UNK data_021b3eb0;
extern M2C_UNK func_02059074;

void func_02058fd4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020517d0();
    if (data_021b3a88 == NULL) {
        data_021b3a88 = arg0;
        func_02059060(arg0 + 0xC4);
        func_02059060(&data_021b3a8c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02050084(arg0, &func_02059074, arg0, &data_021b3eb0, 0x400, 0x14);
        func_02050348(arg0);
    }
    func_020517e4(temp_r4);
}
