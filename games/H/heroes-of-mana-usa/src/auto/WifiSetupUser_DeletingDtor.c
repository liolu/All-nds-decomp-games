#include "m2c.h"

s32 MSL_OperatorDelete();

s32 WifiSetupUser_DeletingDtor(s32 user) {
    MSL_OperatorDelete();
    return user;
}
