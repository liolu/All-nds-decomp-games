#include "m2c.h"

s32 func_0209a510();
s32 func_020979fc(void *self, u8 id);
s32 func_02097a88(void *self, u8 id);
void func_02097994();
void func_0209791c(void *self, u8 id);
void func_020685dc();
extern u8 data_0211020c[];

s32 func_02068560(u8 *self) {
    s32 result = 0;
    s32 choice = func_0209a510(self + 8);

    if (choice == 0xFF) {
        result = 2;
    } else if (choice > 0) {
        if (func_020979fc(data_0211020c, choice) != 0) {
            func_02097994(data_0211020c, func_02097a88(data_0211020c, choice));
        } else {
            func_0209791c(data_0211020c, choice);
        }
        func_020685dc(self);
    }
    return result;
}
