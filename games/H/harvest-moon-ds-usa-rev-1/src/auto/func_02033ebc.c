#include "m2c.h"
s32 func_020badb0(void);
s32 func_020badd0(void);
extern s32 data_021556f4[][3];
s32 func_02033ebc(void) {
    s32 a = func_020badb0();
    return data_021556f4[a][func_020badd0()];
}
