#include "m2c.h"

typedef struct {
    s32 w[8];
} Copy32;

s32 func_0205376c();
extern M2C_UNK data_020ea180;
extern M2C_UNK data_020ea81c;

s32 func_02053508(s32 arg0, void *arg1) {
    if ((arg0 < 0) || (arg0 > 1)) {
        func_0205376c(0, &data_020ea81c, -2);
        return -2;
    }
    if (arg1 != 0) {
        *(Copy32 *) arg1 = *(Copy32 *) ((M2C_UNK *) ((s8 *) &data_020ea180 + (arg0 << 5)));
    }
    return 0;
}
