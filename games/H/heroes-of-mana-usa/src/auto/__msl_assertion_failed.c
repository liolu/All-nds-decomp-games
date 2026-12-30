#include "m2c.h"

s32 abort();
s32 printf(s32 *, s32, s32, s32, s32);
extern M2C_UNK data_02035de8;

void __msl_assertion_failed(s32 condition, s32 file, s32 function, s32 line) {
    printf(&data_02035de8, condition, file, function, line);
    abort();
}
