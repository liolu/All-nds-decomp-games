#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200cdb0();                            /* extern */
M2C_UNK func_020137c0();                            /* extern */
M2C_UNK func_02020968();                     /* extern */
M2C_UNK func_02059d18();                            /* extern */
M2C_UNK func_02059e08();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a07c();                     /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_020a3ff8();                            /* extern */
M2C_UNK func_020a4048();                            /* extern */
M2C_UNK func_020a4210();                            /* extern */
extern M2C_UNK data_02267660;

void func_020a3c40(void) {
    func_0200b150(0);
    func_0200b290(4, 0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x100;
    func_0200b150(1);
    func_02059e08();
    func_02059d18();
    func_0200cdb0();
    func_0205a06c(0);
    func_0205a07c(3);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200b290(0, 1);
    func_0200b290(1, 1);
    func_0200b290(2, 1);
    func_0200b290(3, 1);
    func_0200b290(4, 1);
    func_0205a928(0, &data_02267660, 0x20, 0x18);
    func_020a4210();
    func_020a3ff8();
    func_020a4048();
    *(s32 *) 0x04001000 &= ~0xE000;
    func_02020968(0x1A);
    func_0200b150(0);
    func_020137c0();
    func_0200b150(1);
}
