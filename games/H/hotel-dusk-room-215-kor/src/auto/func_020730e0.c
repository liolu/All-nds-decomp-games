#include "m2c.h"

extern u8 data_02101f88[];
s32 func_0208aa88(void *text, s32 layer, s16 x, s32 y, const char *str);
s32 func_0208bb28(void *text, const char *str, s16 *length);
s32 func_020d085c(const char *str);

s32 func_020730e0(s32 layer, s32 y, const char *str) {
    s32 length = func_020d085c(str);
    s32 width  = 0;
    s32 i;
    s16 size;

    for (i = 0; i < length; i += size) {
        width += func_0208bb28(data_02101f88, str + i, &size);
    }
    return func_0208aa88(data_02101f88, layer, (0xC0 - width) / 2, y, str);
}
