/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_02035eb8();       /* extern */
M2C_UNK func_020385f0();               /* extern */
M2C_UNK func_02038614();                         /* extern */
s32 func_02039dac();                        /* extern */
s32 func_02039e1c();                        /* extern */
M2C_UNK func_0205f7fc();            /* extern */
M2C_UNK func_0205fb88();                      /* extern */
M2C_UNK func_0205fc30();                      /* extern */
M2C_UNK func_0205fc5c();                      /* extern */
M2C_UNK func_0205fd14();                      /* extern */
M2C_UNK func_0205fedc();                      /* extern */
extern s32 data_02106a68;

void func_0205f748(void *arg0, s32 arg1, s32 arg2) {
    func_02035eb8(arg0, 6, 4, 0x16);
    M2C_FIELD(arg0, s32 *, 0x730) = func_02039e1c(data_02106a68, 0);
    M2C_FIELD(arg0, s32 *, 0x734) = func_02039e1c(data_02106a68, 1);
    func_020385f0(M2C_FIELD(arg0, s32 *, 0x730), 0x7C, 0x38);
    func_020385f0(M2C_FIELD(arg0, s32 *, 0x734), 0x7C, 0xA8);
    func_02038614(M2C_FIELD(arg0, s32 *, 0x730));
    func_02038614(M2C_FIELD(arg0, s32 *, 0x734));
    M2C_FIELD(arg0, s32 *, 0x738) = func_02039dac(data_02106a68, 0);
    func_0205f7fc(arg0, arg1, arg2);
    if (M2C_FIELD(arg0, s32 *, 0x6E0) != 0) {
        func_0201e41c(M2C_FIELD(arg0, s32 *, 0x738), 0x80, 0);
    }
    func_0205fc30(arg0);
    func_0205fc5c(arg0);
    func_0205fd14(arg0);
    func_0205fedc(arg0);
    func_0205fb88(arg0);
}
