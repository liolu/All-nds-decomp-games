#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_0200cdb0();                            /* extern */
M2C_UNK func_02059d18();                            /* extern */
M2C_UNK func_02059e08();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a07c();                     /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_020b3f38();                            /* extern */
M2C_UNK func_020b3f88();                            /* extern */
M2C_UNK func_020b4214();                            /* extern */
extern M2C_UNK data_02267660;

void func_020b3d2c(void) {
    func_02059e08();
    func_02059d18();
    func_0200cdb0();
    func_0205a06c(0);
    func_0205a07c(2);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200b290(0, 1);
    func_0200b290(1, 1);
    func_0200b290(2, 0);
    func_0200b290(3, 1);
    func_0205a928(0, &data_02267660, 0x20, 0x18);
    func_020b4214();
    func_020b3f38();
    func_020b3f88();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    func_0200b150(1);
    func_0200b7f0(1, 2);
}
