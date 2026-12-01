#include "m2c.h"

M2C_UNK func_02051a20();

extern s16 data_021b38a4;

M2C_UNK CTRDG_TerminateForPulledOut();

extern M2C_UNK data_021b38e0;

void func_02058f24(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_021b38a4 = 1;
        return;
    }
    func_02051a20();
}
