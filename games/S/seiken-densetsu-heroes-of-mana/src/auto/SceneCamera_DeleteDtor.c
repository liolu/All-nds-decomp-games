#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK SceneCamera_RestoreSceneState();                      /* extern */
extern M2C_UNK data_ov004_020c9bec;

void *SceneCamera_DeleteDtor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9bec;
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        SceneCamera_RestoreSceneState(arg0);
    }
    MSL_OperatorDelete(arg0);
    return arg0;
}
