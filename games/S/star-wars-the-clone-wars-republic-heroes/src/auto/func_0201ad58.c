/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3520;
extern void *data_020acd8c;

void func_0201ad58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3520;
    data_020acd8c                  = arg0;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
}
