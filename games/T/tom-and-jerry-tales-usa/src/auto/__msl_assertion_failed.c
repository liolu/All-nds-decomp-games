#include "m2c.h"

M2C_UNK abort();
M2C_UNK printf(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK __local_str__msl_assertion_failed;

void __msl_assertion_failed(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    printf(&__local_str__msl_assertion_failed, arg0, arg1, arg2, arg3);
    abort();
}
