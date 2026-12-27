#include "m2c.h"

M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d2cd0();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6cb8();              /* extern */
M2C_UNK func_020daeb4();                            /* extern */
M2C_UNK func_020db008();                            /* extern */
M2C_UNK func_020db0b0();                            /* extern */
M2C_UNK func_020dbb4c();                            /* extern */
M2C_UNK func_020dc064();                            /* extern */
s8 func_020e511c();                           /* extern */
s32 func_020ebcf8();                /* extern */
void *func_020ec6e4();              /* extern */
s32 func_020ed9b0(); /* extern */
extern M2C_UNK data_0227e2b8;
extern M2C_UNK func_020db224;
extern M2C_UNK func_020dc008;

void func_020daddc(void) {
    s32 sp0;

    M2C_FIELD(&data_0227e2b8, void **, 4) = func_020ec6e4(0x5C, 4);
    func_020d6cb8(&sp0, 0);
    if (sp0 == 0) {
        M2C_FIELD(&data_0227e2b8, s8 *, 0)  = 0;
        M2C_FIELD(&data_0227e2b8, s16 *, 2) = 0;
    }
    M2C_FIELD(M2C_FIELD(&data_0227e2b8, void **, 4), s8 *, 0x51) = func_020e511c(M2C_FIELD(&data_0227e2b8, void **, 4));
    func_020daeb4();
    func_020d31ac();
    func_020d2b24(0x34, -1, 0);
    func_020d2cd0(2);
    func_020db008();
    func_020db0b0();
    M2C_FIELD(M2C_FIELD(&data_0227e2b8, void **, 4), s32 *, 0xC)  = func_020ebcf8(0, 0);
    M2C_FIELD(M2C_FIELD(&data_0227e2b8, void **, 4), s32 *, 0x3C) = func_020ed9b0(1, &func_020dc008, 0, 0x6E);
    func_020dbb4c();
    func_020dc064();
    func_020d6c58(&func_020db224);
}
