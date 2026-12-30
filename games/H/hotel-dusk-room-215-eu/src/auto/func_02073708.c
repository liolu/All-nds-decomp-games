#include "m2c.h"

extern u8 data_02105024[];
s32 func_0208b57c(void *text, s32 layer, s16 x, s32 y, const char *str);
s16 func_0208c870(void *text, s8 c);
s32 func_020d25b0(const char *str);

s32 func_02073708(s32 layer, s32 y, const char *str) {
    s32 length = func_020d25b0(str);
    s32 width  = 0;
    s32 i;

    for (i = 0; i < length; i++) {
        width += func_0208c870(data_02105024, str[i]);
    }
    return func_0208b57c(data_02105024, layer, (0xC0 - width) / 2 - 4, y, str);
}
