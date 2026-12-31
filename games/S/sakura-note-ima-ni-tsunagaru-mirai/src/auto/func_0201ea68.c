/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020237e0(void *arg0, s32 arg1, s32 arg2);

void func_0201ea68(void **arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) arg0 != 0) {
        if (*((u8 *) *arg0 + 0x2C) != 2) {
            func_020237e0((u8 *) *arg0 + 0x1C, arg1 << 8, arg2);
        }
    }
}
