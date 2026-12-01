#include "engine.h"

#include "m2c.h"

void ForceStopSeq(M2C_UNK);

void SetPlayerPriority(M2C_UNK, M2C_UNK);

void NNSi_SndFaderSet(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK func_02046870(s32, void *);

void *func_020468d0(s32, M2C_UNK);

M2C_UNK func_02048740(s32);

extern M2C_UNK data_021ae984;

s32 func_020474dc(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_021ae984;
    temp_r0 = func_020468d0(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02046870(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02048740(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
