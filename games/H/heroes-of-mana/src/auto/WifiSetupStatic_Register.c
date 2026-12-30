#include "m2c.h"

void *WifiSetupStatic_GetRoot();
extern M2C_UNK data_ov123_020de85c;

void *WifiSetupStatic_Register(void *node) {
    void *list;

    M2C_FIELD(node, s32 **, 0) = &data_ov123_020de85c;
    list                       = WifiSetupStatic_GetRoot();
    if ((s32) M2C_FIELD(list, s32 *, 0) <= 0) {
        M2C_FIELD(node, void **, 4) = NULL;
        M2C_FIELD(node, s32 *, 8)   = 0;
        M2C_FIELD(list, void **, 4) = node;
    } else {
        M2C_FIELD(node, void **, 4)                        = (void *) M2C_FIELD(list, void **, 8);
        M2C_FIELD(node, s32 *, 8)                          = 0;
        M2C_FIELD(M2C_FIELD(list, void **, 8), void **, 8) = node;
    }
    M2C_FIELD(list, void **, 8) = node;
    M2C_FIELD(list, s32 *, 0) += 1;
    return node;
}
