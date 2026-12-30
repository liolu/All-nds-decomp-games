#include "m2c.h"

s32 MSL_OperatorDelete();

s32 TexAnimFrame_DeleteDtor(s32 self) {
    MSL_OperatorDelete();
    return self;
}
