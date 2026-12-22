/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020abc6c();             /* extern */
s32 func_020ac694();                          /* extern */
M2C_UNK func_020d12a4();                /* extern */
M2C_UNK func_020d15a4();                /* extern */
M2C_UNK func_020d2b98();  /* extern */
s32 func_020d2f68(); /* extern */
s32 func_020d3208();                                /* extern */
M2C_UNK func_020d6804();      /* extern */
M2C_UNK func_020d6834();             /* extern */
M2C_UNK func_020d7070();  /* extern */
s32 func_020d7540();               /* extern */
s32 func_020d7724();                                /* extern */
M2C_UNK func_020d78e4();    /* extern */
M2C_UNK func_020d7950();           /* extern */
s32 func_020d9048();                  /* extern */
s32 func_020d9300();                        /* extern */
extern M2C_UNK data_021159c0;
extern M2C_UNK data_021159ec;
extern M2C_UNK data_02115a18;
extern M2C_UNK data_02139d3c;
extern M2C_UNK data_0213a1dc;

s32 func_020abad4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40) & 2;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    temp_r6                      = M2C_FIELD(&data_02139d3c, s32 *, 0x18);
    temp_r0_2                    = func_020d9300(temp_r6, func_020d9048(temp_r6, &data_021159c0));
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = func_020d2f68(func_020d3208(), temp_r0_2, 0, -1, 0);
        func_020d2b98(func_020d3208(), temp_r0_2, 0, 0x800);
        func_020d15a4(M2C_FIELD(arg0, s32 *, 0x14), 0);
        func_020d12a4(M2C_FIELD(arg0, s32 *, 0x14), 1);
    }
    func_020abc6c(arg0, 0);
    temp_r0_3 = func_020d9300(temp_r6, func_020d9048(temp_r6, &data_021159ec));
    if (temp_r0_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = func_020d7540(func_020d7724(), temp_r0_3, 0);
        M2C_FIELD(arg0, s32 *, 0x20) = func_020d7540(func_020d7724(), temp_r0_3, 0);
        M2C_FIELD(arg0, s32 *, 0x24) = func_020d7540(func_020d7724(), temp_r0_3, 0);
        func_020d7070(func_020d7724(), temp_r0_3, 0, 0x1000);
    }
    func_020d6834(arg0 + 0x1628, 1);
    func_020d7950(arg0 + 0x1628, &data_0213a1dc);
    func_020d78e4(arg0 + 0x1628, 2, 8);
    if (M2C_FIELD(&data_02139d3c, s32 *, 4) == 6) {
        var_r1 = M2C_FIELD(&data_02139d3c, s32 *, 0x20);
    } else {
        var_r1 = M2C_FIELD(&data_02139d3c, s32 *, 0x1C);
    }
    func_020d6804(arg0 + 0x1628, var_r1, &data_02115a18);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) | 2);
    return func_020ac694(arg0);
}
