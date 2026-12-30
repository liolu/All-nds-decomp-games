#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

s32 func_02098bf4();
extern u8 data_0211020c[];

Bool func_02029b48(s32 arg0, s32 arg1) {
    if (func_02098bf4(data_0211020c) != 0) {
        return arg1 != 0 ? NO : YES;
    }
    return arg1 == 0 ? NO : YES;
}
