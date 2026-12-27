#include "m2c.h"

s32 func_0209a508();
s32 func_020979f4(void *self, u8 id);
s32 func_02097a80(void *self, u8 id);
void func_0209798c();
void func_02097914(void *self, u8 id);
void func_02068144();
extern u8 data_0211018c[];

s32 func_020680c8(u8 *self) {
    s32 result = 0;
    s32 choice = func_0209a508(self + 8);

    if (choice == 0xFF) {
        result = 2;
    } else if (choice > 0) {
        if (func_020979f4(data_0211018c, choice) != 0) {
            func_0209798c(data_0211018c, func_02097a80(data_0211018c, choice));
        } else {
            func_02097914(data_0211018c, choice);
        }
        func_02068144(self);
    }
    return result;
}
