#include "m2c.h"

typedef struct {
    s32 type;
    void *unk_04;
    void *value;
} Result;

Result func_02037ed4(void *arg0, s32 arg1) {
    Result result;

    result.type = 0;
    if (arg1 == 0x64) {
        result.type   = 0xA;
        result.unk_04 = (void *) 0x64;
        result.value  = arg0 + 0xC;
    } else if (arg1 == 0x67) {
        result.type   = 7;
        result.unk_04 = arg0 + 8;
    }
    return result;
}
