#include "m2c.h"

extern M2C_UNK data_02245768;
extern M2C_UNK data_02245770;

s32 func_02095520(M2C_UNK arg0) {
    M2C_FIELD(*M2C_FIELD(&data_02245768, void ***, 0), M2C_UNK(**)(void **, M2C_UNK, M2C_UNK *),
              4)(M2C_FIELD(&data_02245768, void ***, 0), arg0, &data_02245770);
    if (M2C_FIELD(&data_02245768, s32 *, 8) == 0) {
        return 1;
    }
    return 0;
}
