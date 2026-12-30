#include "m2c.h"

M2C_UNK func_0200622c();             /* extern */
M2C_UNK func_02006290();             /* extern */
M2C_UNK func_02085dac();                   /* extern */
M2C_UNK func_020bdbb4();                            /* extern */
M2C_UNK func_020bdcac();                            /* extern */
M2C_UNK func_020bdcd4();                            /* extern */
M2C_UNK func_020bdce8();                            /* extern */
M2C_UNK func_020bdcfc();                            /* extern */
M2C_UNK func_020bdd10();                            /* extern */
M2C_UNK func_020bdd24();                            /* extern */
M2C_UNK func_020bdd48();                            /* extern */
M2C_UNK func_020bdd5c();                            /* extern */
M2C_UNK func_020bdf5c();                         /* extern */
M2C_UNK func_020c33c8();                            /* extern */
M2C_UNK func_020c3bd8();   /* extern */
extern M2C_UNK data_020fea78;

void func_0200792c(void *arg0) {
    func_020bdbb4();
    func_020bdd10();
    func_020bdcfc();
    func_020bdd5c();
    func_020bdd24();
    func_020bdd48();
    func_020bdce8();
    func_020bdcac();
    func_020bdcd4();
    func_020bdf5c(0x1FF);
    func_020c3bd8(0, 0x06800000, 0xA4000);
    func_020bdbb4();
    func_0200622c(arg0, 2);
    func_02006290(arg0, 0);
    func_020bdf5c(0);
    func_020c33c8();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1F00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x1E00);
    M2C_FIELD(arg0, s32 *, 0x3C)                  = -1;
    func_02085dac(&data_020fea78);
}
