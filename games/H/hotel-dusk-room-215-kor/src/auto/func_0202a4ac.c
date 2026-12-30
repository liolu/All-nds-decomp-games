#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

s32 func_0209a694();
extern u8 data_021105f8[];

Bool func_0202a4ac(s32 arg0, s32 arg1) {
    if (func_0209a694(data_021105f8) != 0) {
        return arg1 != 0 ? NO : YES;
    }
    return arg1 == 0 ? NO : YES;
}
