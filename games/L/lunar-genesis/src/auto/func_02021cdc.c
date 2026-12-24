/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_02016e5c(M2C_UNK);                     /* extern */
M2C_UNK func_02021294(M2C_UNK *);                   /* extern */
s32 func_0202199c(M2C_UNK);                         /* extern */
M2C_UNK func_020219e0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02021a98();                            /* extern */
M2C_UNK func_0203cf78();                            /* extern */
M2C_UNK func_0205e128();                            /* extern */
s32 func_0205e358(s32);                             /* extern */
M2C_UNK func_02068c6c();                            /* extern */
s32 func_02068cbc();                                /* extern */
M2C_UNK func_0207952c(M2C_UNK, s32, s32);           /* extern */
s32 func_0207983c();                                /* extern */
s32 func_0207b294();                                /* extern */
extern M2C_UNK data_020acaac;
extern s32 data_020acabc;

void func_02021cdc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r9;

    var_r9 = 0;
    func_020219e0(3, 0, 0);
loop_1:
    func_02021294(&data_020acaac);
    switch (var_r9) {                               /* irregular */
        case 0:
            if (func_0202199c(3) == 0) {
                data_020acabc = 0;
                func_02016e5c(arg0);
                func_020219e0(3, 0x80, 0x1E);
                var_r9 += 1;
            }
            break;
        case 1:
            func_0202199c(3);
            break;
    }
    VBlankIntrWait();
    func_02021a98();
    func_0203cf78();
    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 == 0) {
        goto loop_1;
    }
    if (func_0205e358(temp_r0) == 1) {
        func_0205e128();
    }
    if (func_02068cbc() == 1) {
        func_02068c6c();
    }
    func_0207952c(0xC, 0, 0);
    if (func_0207b294() == 0) {
        goto loop_1;
    }
    do {

    } while (func_0207983c() == 2);
    goto loop_1;
}
