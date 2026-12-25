#include "m2c.h"

s32 func_020c0ab8();
s32 func_020c10d0();
void func_0209a394();
extern void *data_020f9f84;
void func_020c0ae4(void) {
    s32 new_var;
    new_var = 0;
    do {
        if (func_020c0ab8((u8) new_var) != 0) {
            *((u8 *) (data_020f9f84 + new_var)) = 1;
        }
        new_var += 1;
    } while (new_var < 4);
    new_var = 0;
    do {
        if (func_020c10d0((u16) new_var) != 0) {
            *((s8 *) (((s8 *) (data_020f9f84 + new_var)) + 4)) = 1;
            func_0209a394((u16) (new_var = new_var));
            *((u8 *) (((s8 *) data_020f9f84) + 0x36)) += 1;
        }
        new_var += 1;
    } while (new_var < 4);
}
