#include "m2c.h"

M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02069178(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02081a5c(void *arg0) {
    func_02069178(arg0, 0, 0, 7);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    func_02069178(arg0, 0, 0, 0xA);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x1C000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    func_02069178(arg0, 1, 0, 7);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    func_02069178(arg0, 1, 0, 0xA);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x1C000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
}
