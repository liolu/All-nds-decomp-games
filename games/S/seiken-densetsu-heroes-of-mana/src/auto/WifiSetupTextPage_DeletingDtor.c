#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupTextPage_DeletingDtor(s32 page) {
    MSL_OperatorDelete();
    return page;
}
