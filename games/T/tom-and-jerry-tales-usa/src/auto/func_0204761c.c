#include "m2c.h"

M2C_UNK NNSi_SndFaderInit(void *);

M2C_UNK NNSi_SndFaderSet(void *, M2C_UNK, M2C_UNK);

M2C_UNK NNS_FndInsertListObject();

void *NNS_FndGetNextListObject();

extern M2C_UNK sPrioList;

M2C_UNK func_020523d8(u8);

M2C_UNK func_02052458(u8, s32);

M2C_UNK func_020476bc(void *);

void func_0204761c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02052458(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020523d8(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020476bc(arg0);
}
