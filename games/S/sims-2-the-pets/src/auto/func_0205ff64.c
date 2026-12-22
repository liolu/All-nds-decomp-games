/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205f910();                      /* extern */
M2C_UNK func_0205f97c();                      /* extern */
M2C_UNK func_0205fa60();                      /* extern */
M2C_UNK func_02077c10();          /* extern */
M2C_UNK func_020d12a4();                /* extern */
M2C_UNK func_020d15a4();                    /* extern */
M2C_UNK func_020d2b98();      /* extern */
s32 func_020d2f68(); /* extern */
s32 func_020d31f8();                                /* extern */
s32 func_020d3208();                                /* extern */
M2C_UNK func_020d4e48();                /* extern */
M2C_UNK func_020d4e74();                /* extern */
M2C_UNK func_020d6f8c();  /* extern */
M2C_UNK func_020d7070();  /* extern */
s32 func_020d7540();               /* extern */
s32 func_020d7724();                                /* extern */
M2C_UNK func_020d7f14();             /* extern */
M2C_UNK func_020d7f58();             /* extern */
M2C_UNK func_020d7fbc();                      /* extern */
s32 func_020d92b0();                        /* extern */
s32 func_020d9300();                        /* extern */
s32 func_020da318();                    /* extern */
extern M2C_UNK data_0210a2ac;
extern M2C_UNK data_02139d3c;

s32 func_0205ff64(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) & 1;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0xD04) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xD00), s32 *, 8);
    temp_r5                       = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), M2C_FIELD(&data_0210a2ac, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0xCF4) = func_020d7540(func_020d7724(), temp_r5, 0);
    func_020d4e48(M2C_FIELD(arg0, s32 *, 0xCF4), 0);
    func_0205fa60(arg0);
    func_020d7070(func_020d7724(), temp_r5, 0, 7);
    temp_r5_2                     = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), M2C_FIELD(&data_0210a2ac, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0xCF8) = func_020d7540(func_020d7724(), temp_r5_2, 0);
    func_020d4e74(M2C_FIELD(arg0, s32 *, 0xCF8), 1);
    func_020d4e48(M2C_FIELD(arg0, s32 *, 0xCF8), 1);
    func_0205f97c(arg0);
    temp_r6 = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), M2C_FIELD(&data_0210a2ac, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xCFC) = func_020d7540(func_020d7724(), temp_r6, 0);
    func_020d4e48(M2C_FIELD(arg0, s32 *, 0xCFC), 2);
    func_0205f910(arg0);
    temp_r5_3 = func_020d7724();
    func_020d6f8c(temp_r5_3, func_020da318(temp_r6, 0), 0x20, 0x10);
    temp_r5_4                    = func_020d9300(M2C_FIELD(&data_02139d3c, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0xD04));
    M2C_FIELD(arg0, s32 *, 0x14) = func_020d2f68(func_020d31f8(), temp_r5_4, 1, -1, 0);
    func_020d12a4(M2C_FIELD(arg0, s32 *, 0x14), 1);
    func_020d15a4(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xD28));
    func_020d2b98(func_020d31f8(), temp_r5_4, 0, 0xFFFF);
    temp_r5_5                    = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), M2C_FIELD(&data_0210a2ac, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x10) = func_020d2f68(func_020d3208(), temp_r5_5, 1, -1, 0);
    func_020d12a4(M2C_FIELD(arg0, s32 *, 0x10), 1);
    func_020d15a4(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xD28));
    func_020d2b98(func_020d3208(), temp_r5_5, 0, 0xFFFF);
    func_020d7fbc(arg0 + 0x18);
    func_020d7f58(arg0 + 0x18, 0);
    func_020d7f14(arg0 + 0x18, 1);
    func_02077c10(&data_02139d3c, 0);
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC) | 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    return temp_r0;
}
