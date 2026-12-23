/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02044420();                         /* extern */
M2C_UNK func_02064aa4();                            /* extern */
s32 func_02067224();                                /* extern */

void func_02033c30(void) {
    func_02044420(0);
    M2C_FIELD((void *) 0x04001000, s32 *, 0) = (s32) (0x10 | (M2C_FIELD((void *) 0x04001000, s32 *, 0) & 0xFFCFFFEF));
    func_02064aa4();
    M2C_FIELD((void *) 0x04001000, s32 *, 0) =
        (s32) ((func_02067224() << 8) | (0xFFFFE0FF & M2C_FIELD((void *) 0x04001000, s32 *, 0)));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) (1 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & ~3));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) (2 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) (3 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~3));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) (0xD00 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & 0x43));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) (0xE00 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & 0x43));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) (0xF00 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & 0x43));
}
