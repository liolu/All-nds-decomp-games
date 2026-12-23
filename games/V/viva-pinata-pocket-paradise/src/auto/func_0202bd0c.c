/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003060();                      /* extern */
M2C_UNK func_02006554();                            /* extern */
M2C_UNK func_02013308();                         /* extern */
M2C_UNK func_0202a454();       /* extern */
M2C_UNK func_0202a68c();                      /* extern */
M2C_UNK func_0202a6dc();                      /* extern */
M2C_UNK func_0202b914();                      /* extern */
M2C_UNK func_0202bbc4();                      /* extern */
M2C_UNK func_0202fd78();                      /* extern */
M2C_UNK func_02031bc8();                            /* extern */
M2C_UNK func_0203da9c();                            /* extern */
s32 func_020480bc();                                /* extern */
M2C_UNK func_0204ee38();                            /* extern */
M2C_UNK func_0207b520();                         /* extern */
extern u8 data_020a2788;
extern s8 data_020ba495;
extern s32 data_020ba4b4;
extern s32 data_027e0008;

void func_0202bd0c(void *arg0) {
    s32 var_r0;

    if ((data_020ba4b4 == 0x21) || (data_020ba4b4 == 0x2B) || (data_020ba4b4 == 0x2C) || (data_020ba4b4 == 0x24)) {
        data_020a2788 = 1;
    }
    func_02003060(arg0);
    func_0202b914(arg0);
    func_0202bbc4(arg0);
    func_0207b520(0);
    func_02031bc8();
    func_0203da9c();
    if (func_020480bc() != 0) {
        func_0202a68c(arg0 + 0x38);
        func_0202a6dc(arg0 + 0x38);
    } else {
        func_0202a454(arg0 + 0x38, data_027e0008, M2C_FIELD(arg0, s32 *, 0x9270), M2C_FIELD(arg0, s32 *, 0x9274));
    }
    func_0204ee38();
    func_02006554();
    var_r0        = 1;
    data_020ba495 = 1;
    if (data_020a2788 != 0) {
        var_r0 = 0;
    }
    func_02013308(var_r0);
    func_0202fd78(arg0);
    M2C_FIELD(arg0, s32 *, 0x9390) = 0;
}
