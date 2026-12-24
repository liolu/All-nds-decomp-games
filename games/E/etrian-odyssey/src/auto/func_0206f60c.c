#include "m2c.h"

extern s32 data_020f0f84;

u8 func_0206f60c(s32 arg0) {
    if (data_020f0f84 == 0) {
        return 0xFFU;
    }
    return *(s8 *) (data_020f0f84 + arg0);
}