#include "m2c.h"

M2C_UNK func_02006d10();                   /* extern */
M2C_UNK func_02006d94();                   /* extern */
M2C_UNK func_020963a0();                      /* extern */
M2C_UNK func_02098fcc();                      /* extern */
extern M2C_UNK data_02158bb0;
extern M2C_UNK data_02159228;

void func_02098f34(void *arg0) {
    func_02006d10(&data_02159228);
    if (M2C_FIELD(&data_02158bb0, s32 *, 4) != 0) {
        func_02006d10(M2C_FIELD(&data_02158bb0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_020963a0(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02098fcc(arg0);
    func_02006d94(&data_02159228);
    if (M2C_FIELD(&data_02158bb0, s32 *, 4) == 0) {
        return;
    }
    func_02006d94(M2C_FIELD(&data_02158bb0, s32 *, 4) + 0x4C8);
}
