/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020027d4();                         /* extern */
M2C_UNK func_02018780();                      /* extern */
s32 func_02019178();                                /* extern */
M2C_UNK func_02019600();                            /* extern */
M2C_UNK func_02019630();                            /* extern */
s32 func_020196ec();                                /* extern */
M2C_UNK func_02019868();                      /* extern */
M2C_UNK func_0201a124();                      /* extern */
M2C_UNK func_0201d558();                            /* extern */
M2C_UNK func_0201d668();                            /* extern */
M2C_UNK func_0201d824();                   /* extern */
M2C_UNK func_0201d868();                   /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020340a4();                    /* extern */
M2C_UNK func_02035a34();                            /* extern */
M2C_UNK func_020533a4();         /* extern */
M2C_UNK func_0205f614();                   /* extern */
M2C_UNK func_0209b384();                   /* extern */
M2C_UNK func_0209d9a0();                            /* extern */
M2C_UNK func_0209de84();                            /* extern */
M2C_UNK func_020f9a4c();                         /* extern */
M2C_UNK func_020facc0();                   /* extern */
M2C_UNK func_02148c30(); /* extern */
extern M2C_UNK data_02171600;
extern s32 data_02171948;
extern M2C_UNK data_02171980;
extern M2C_UNK data_021e104c;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021f034c;
extern M2C_UNK data_027e028c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK func_0201d838;

s32 func_02019964(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xA;
    temp_r0                   = func_02019178();
    if (temp_r0 == 0xA) {
        func_02019600();
    } else {
        func_02019630();
    }
    func_0209de84();
    func_0209d9a0();
    if ((temp_r0 == 1) && (func_020196ec() == 1)) {
        func_02019868(arg0);
        func_0201a124(arg0);
        func_02018780(arg0 + 0x7C0);
        if (!(1 & data_02171948)) {
            func_0201d824(&data_02171980);
            func_02148c30(&data_02171980, &func_0201d838, &data_02171600);
            data_02171948 |= 1;
        }
        func_0201d868(&data_02171980);
        func_0201d558();
        func_0201d668();
        M2C_FIELD(arg0, s8 *, 0x37)  = 0;
        M2C_FIELD(arg0, s8 *, 0x92D) = 0;
        M2C_FIELD(arg0, u8 *, 4)     = 0U;
        func_02035a34();
        if (M2C_FIELD(arg0, u8 *, 0x92E) == 0) {
            func_020f9a4c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xE54);
            func_020340a4(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), 0);
        }
        func_020027d4(1);
        func_0205f614(&data_021e104c);
        func_0209b384(&data_021eb1d4);
        func_020facc0(&data_021f034c);
        if (M2C_FIELD(arg0, u8 *, 0x92C) != 0) {
            var_r4 = 8;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x38) > 4) {
                var_r4 = 0xF;
            }
            M2C_FIELD(arg0, u8 *, 0x92F) = (u8) M2C_FIELD(arg0, u8 *, 0x92E);
            if (M2C_FIELD(arg0, u8 *, 0x92E) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
                    var_r4 = 0;
                }
                func_020533a4(&data_021e1a3c, var_r4, 0);
            } else {
                if (M2C_FIELD(arg0, s32 *, 0x38) != 8) {
                    func_0201f020(&data_027e028c, 1, 1);
                }
                func_020533a4(&data_021e1a3c, var_r4, 0);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x92E) = 0U;
        M2C_FIELD(arg0, s32 *, 8)    = 0;
        return 1;
    }
    return 0;
}
