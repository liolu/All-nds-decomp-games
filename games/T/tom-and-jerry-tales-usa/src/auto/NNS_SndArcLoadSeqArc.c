#include "m2c.h"

s32 func_02048b50(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);

s32 NNSi_SndArcLoadSeqArc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);

s32 NNSi_SndArcLoadBank(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);

s32 NNS_SndArcLoadSeqArc(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02048b50(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
