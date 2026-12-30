#include "m2c.h"

extern u8 data_02105024[];
extern s32 data_02100bbc;
s32 func_02073708(s32 layer, s32 y, const char *str);
s32 func_0208b57c(void *text, s32 layer, s32 x, s32 y, const char *str);

s32 func_02073790(s32 layer, s32 x, s32 y, const char *str) {
    if (data_02100bbc == 3) {
        return func_02073708(layer, y, str);
    }
    return func_0208b57c(data_02105024, layer, x, y, str);
}
