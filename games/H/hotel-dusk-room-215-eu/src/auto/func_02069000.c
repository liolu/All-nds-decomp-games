#include "m2c.h"

s32 func_0209c04c();
s32 func_020994f4(void *self, u8 id);
s32 func_02099580(void *self, u8 id);
void func_0209948c();
void func_02099414(void *self, u8 id);
void func_0206907c();
extern u8 data_02113694[];

s32 func_02069000(u8 *self) {
    s32 result = 0;
    s32 choice = func_0209c04c(self + 8);

    if (choice == 0xFF) {
        result = 2;
    } else if (choice > 0) {
        if (func_020994f4(data_02113694, choice) != 0) {
            func_0209948c(data_02113694, func_02099580(data_02113694, choice));
        } else {
            func_02099414(data_02113694, choice);
        }
        func_0206907c(self);
    }
    return result;
}
