/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201cd58(void *);
M2C_UNK func_0201d074(void *, s32);
M2C_UNK func_02047db4(void *);
M2C_UNK func_02047e8c(void *);
M2C_UNK func_0205c99c(void *);
M2C_UNK func_0205ca1c(void *);
M2C_UNK func_02063030(M2C_UNK);
M2C_UNK func_02063678(M2C_UNK, M2C_UNK);
M2C_UNK func_0207c7f4(M2C_UNK);
extern void *data_020d5118;

void func_0205c8a4(void *arg0) {
    u8 *st;
    u32 var_r3;
    u32 var_r3_2;

    func_02063678(9, 0x7F);
    func_0205ca1c(arg0);
    func_02047db4(arg0);
    func_0201d074((*(void **) ((u8 *) arg0 + 0x6F0)), 0);
    if (func_0201cd58((*(void **) ((u8 *) arg0 + 0x6F0))) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201cd58((*(void **) ((u8 *) arg0 + 0x6F0))) == 0);
    }
    *(s32 *) ((u8 *) arg0 + 0xEC) = 3;
    func_02063030(0x3C);
    st = (u8 *) data_020d5118;
    for (var_r3 = 0; var_r3 < *(u32 *) (st + 4); var_r3++) {
        (*(s32 **) st)[var_r3] = -1;
    }
    for (var_r3_2 = 0; var_r3_2 < *(u32 *) (st + 0x10); var_r3_2++) {
        (*(s32 **) (st + 0xC))[var_r3_2] = -1;
    }
    st[0x18] = 0;
    func_02047e8c(arg0);
    func_0205c99c(arg0);
}
