#include "m2c.h"

s32 func_02092910(void *);                          /* extern */
M2C_UNK func_02092bd4(void *);                      /* extern */

void func_02092cf4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    if (func_02092910(arg1) == 0) {
        M2C_FIELD(arg1, s32 *, 0x38) = -1;
        return;
    }
    func_02092bd4(arg1);
}
