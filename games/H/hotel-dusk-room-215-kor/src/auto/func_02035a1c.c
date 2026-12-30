#include "m2c.h"

typedef struct {
    s32 type;
    s32 unk_04;
    s32 value;
} Result;

Result func_02035a1c(void *arg0, s32 arg1) {
    Result result;

    result.type = 0;
    if (arg1 == 0x4E) {
        result.type  = 0xA;
        result.value = M2C_FIELD(arg0, s32 *, 0x38);
    }
    return result;
}
