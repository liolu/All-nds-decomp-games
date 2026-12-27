#include "m2c.h"

s32 func_02048290();                                /* extern */

s32 func_020481fc(s32 arg0) {
    return arg0 + 0xAC78 + (func_02048290() * 0x10);
}
