#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupScore_DeletingDtor(s32 score) {
    MSL_OperatorDelete();
    return score;
}
