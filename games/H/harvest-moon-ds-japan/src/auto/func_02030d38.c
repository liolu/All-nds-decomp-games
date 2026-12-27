#include "m2c.h"
s32 func_020b366c(void);
s32 func_020b363c(void);
extern s32 data_02157920[][3];
s32 func_02030d38(void) {
    s32 a = func_020b366c();
    return data_02157920[a][func_020b363c()];
}
