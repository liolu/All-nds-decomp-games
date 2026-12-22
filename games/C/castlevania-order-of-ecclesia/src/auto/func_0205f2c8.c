#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
s32 func_020335ac();                        /* extern */
M2C_UNK func_0205f138();                      /* extern */

void func_0205f2c8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xD0) & 0x20) {
        M2C_FIELD(arg0, s8 *, 0x21) = (s8) (M2C_FIELD(arg0, s8 *, 0x21) - 1);
        if ((s32) M2C_FIELD(arg0, s8 *, 0x21) < 1) {
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 0x8000);
            M2C_FIELD(arg0, s8 *, 0x21)  = 1;
        }
    }
    if (!(M2C_FIELD(arg0, u16 *, 0xD0) & 0x2000)) {
        M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) - 1);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x18) == 2) && !(M2C_FIELD(arg0, u16 *, 0xD0) & 0x20)) {
        func_0205f138(arg0);
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) < 0) {
        func_02028d00(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(arg0, s16 *, 0x64) + M2C_FIELD(arg0, s32 *, 0x44));
    if (!(M2C_FIELD(arg0, u16 *, 0xD0) & 2)) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 0x200);
    }
    if (!(M2C_FIELD(arg0, u16 *, 0xD0) & 0x2000)) {
        return;
    }
    if (!(func_020335ac(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34)) & 1)) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0xD0) & 0x20) {
        return;
    }
    func_0205f138(arg0);
    func_02028d00(arg0);
}
