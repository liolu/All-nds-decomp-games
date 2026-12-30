#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

s32 func_0209a730();
extern u8 data_02113694[];

Bool func_0202aad0(s32 arg0, s32 arg1) {
    if (func_0209a730(data_02113694) != 0) {
        return arg1 != 0 ? NO : YES;
    }
    return arg1 == 0 ? NO : YES;
}
