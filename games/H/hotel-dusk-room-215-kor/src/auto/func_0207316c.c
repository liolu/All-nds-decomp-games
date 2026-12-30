#include "m2c.h"

extern u8 data_02101f88[];
extern s32 data_020fdb1c;
s32 func_020730e0(s32 layer, s32 y, const char *str);
s32 func_0208aa88(void *text, s32 layer, s32 x, s32 y, const char *str);

s32 func_0207316c(s32 layer, s32 x, s32 y, const char *str) {
    if (data_020fdb1c == 3) {
        return func_020730e0(layer, y, str);
    }
    return func_0208aa88(data_02101f88, layer, x, y, str);
}
