/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0209bbfc(void *, void *, s32);         /* extern */
M2C_UNK func_0209d6f4(void *, s32, void *);         /* extern */
s32 func_020a3864();                                /* extern */
M2C_UNK func_020a5648(void *, M2C_UNK, s32);        /* extern */

void func_020a1750(void *arg0, void *arg1) {
    s32 temp_r0;

    func_020a5648(arg0, 0, 0x31D1C);
    M2C_FIELD(arg0, void **, 0xFB9C) = (void *) (arg0 + 0xFB6C);
    M2C_FIELD(arg0, void **, 0x51E0) = arg1;
    temp_r0                          = func_020a3864();
    func_0209bbfc(arg0, arg1, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x51E8)                        = temp_r0;
    M2C_FIELD(arg0, void **, 0x51F4)                      = (void *) (arg0 + 0x5A66);
    M2C_FIELD(arg0, s32 *, 0x51F0)                        = 0x80;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x51E0), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x51E0), s32 *, 8) = 0x3C;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x51E0), s32 *, 0) = 3;
    func_0209d6f4(arg0 + 0x54, temp_r0, arg1);
    M2C_FIELD(arg0, s8 *, 0x693A) = 1;
    func_020a5648(M2C_FIELD(arg0, void **, 0xFB9C), 0, 0x30);
    func_020a5648(arg0 + 0xFB3C, 0, 0x30);
    M2C_FIELD(arg0, s32 *, 0xFBD4) = 0;
}
