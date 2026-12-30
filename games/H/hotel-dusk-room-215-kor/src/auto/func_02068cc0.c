#include "m2c.h"

s32 func_0209bfb0();
s32 func_02099458(void *self, u8 id);
s32 func_020994e4(void *self, u8 id);
void func_020993f0();
void func_02099378(void *self, u8 id);
void func_02068d3c();
extern u8 data_021105f8[];

s32 func_02068cc0(u8 *self) {
    s32 result = 0;
    s32 choice = func_0209bfb0(self + 8);

    if (choice == 0xFF) {
        result = 2;
    } else if (choice > 0) {
        if (func_02099458(data_021105f8, choice) != 0) {
            func_020993f0(data_021105f8, func_020994e4(data_021105f8, choice));
        } else {
            func_02099378(data_021105f8, choice);
        }
        func_02068d3c(self);
    }
    return result;
}
