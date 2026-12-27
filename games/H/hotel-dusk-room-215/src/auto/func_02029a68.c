#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

s32 func_02098bec();
extern u8 data_0211018c[];

Bool func_02029a68(s32 arg0, s32 arg1) {
    if (func_02098bec(data_0211018c) != 0) {
        return arg1 != 0 ? NO : YES;
    }
    return arg1 == 0 ? NO : YES;
}
