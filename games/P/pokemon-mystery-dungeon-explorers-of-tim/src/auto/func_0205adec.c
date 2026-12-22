#include "m2c.h"

extern void *data_020a9394;

void func_0205adec(s16 arg0) {
    if (data_020a9394 != NULL) {
        M2C_FIELD(data_020a9394, s16 *, 8) = arg0;
    }
}
