#include "m2c.h"
void func_0211959c(void *, s32, s32, void *, s32);
extern u8 data_022cbd38[];
void func_020dcc68(s8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) (arg0 + 0x10) == 0) {
        return;
    }
    func_0211959c(data_022cbd38, arg2, arg1, arg0, 0);
}
