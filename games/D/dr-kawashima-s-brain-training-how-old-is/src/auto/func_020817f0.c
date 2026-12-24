/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */

void func_020817f0(void *arg0) {
    func_02069178(arg0, 0, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x90000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x30000;
    func_02068ae4(arg0);
    func_02069178(arg0, 0, 0, 0xB);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x50000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x30000;
    func_02068ae4(arg0);
    func_02069178(arg0, 0, 0, 9);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x90000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x90000;
    func_02068ae4(arg0);
    func_02069178(arg0, 0, 0, 0xC);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x50000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x90000;
    func_02068ae4(arg0);
    func_02069178(arg0, 1, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x90000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x30000;
    func_02068ae4(arg0);
    func_02069178(arg0, 1, 0, 0xB);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x50000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x30000;
    func_02068ae4(arg0);
    func_02069178(arg0, 1, 0, 9);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x90000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x90000;
    func_02068ae4(arg0);
    func_02069178(arg0, 1, 0, 0xC);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x50000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x90000;
    func_02068ae4(arg0);
}
