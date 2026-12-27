#include "m2c.h"
void func_02125760(void *, s32, s32, void *, s32);
extern u8 data_022bcf4c[];
void func_020ea744(s8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) (arg0 + 0x10) == 0) {
        return;
    }
    func_02125760(data_022bcf4c, arg2, arg1, arg0, 0);
}
