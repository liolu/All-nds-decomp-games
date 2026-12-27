#include "m2c.h"

s32 func_02030514();                    /* extern */
s32 func_ov002_0217f584();                  /* extern */
s32 func_ov002_021aadb4();                          /* extern */
s32 func_ov002_021ab250();                          /* extern */
M2C_UNK func_ov002_021ab260();                   /* extern */
s32 func_ov002_021ac6a4();                   /* extern */
s32 func_ov002_021ad37c();           /* extern */
M2C_UNK func_ov002_021afff4();          /* extern */
s32 func_ov002_021b0a18();                          /* extern */
M2C_UNK func_ov002_021b0f20();       /* extern */
M2C_UNK func_ov002_021b1354();  /* extern */
M2C_UNK func_ov002_021b13c4();       /* extern */
M2C_UNK func_ov002_021b14c0();  /* extern */
M2C_UNK func_ov002_021b14cc();           /* extern */
s32 func_ov002_021b14dc();                    /* extern */
M2C_UNK func_ov002_021b14fc();                /* extern */
M2C_UNK func_ov002_021b151c();           /* extern */
M2C_UNK func_ov002_021b152c();       /* extern */
s32 func_ov002_021b1588();                    /* extern */
M2C_UNK func_ov002_021b1bac();          /* extern */
extern M2C_UNK data_020ec6ac;
extern M2C_UNK data_ov002_021dab40;

void *func_ov002_021acfc4(void *arg0) {
    u32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r6;

    func_ov002_021b0f20(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dab40;
    func_ov002_021afff4(func_ov002_021b1588(arg0), 0xA);
    func_ov002_021b14c0(arg0, func_ov002_021ad37c(arg0, 6), 6);
    func_ov002_021b1354(arg0, &sp4, &sp0);
    temp_r5 = func_ov002_021aadb4();
    temp_r0 = func_ov002_021ab250();
    if (temp_r0 & 0x80000000) {
        sp4 = (u32) (temp_r0 & 0x7F000000) >> 0x18;
    }
    if (sp0 >= 2) {
        func_ov002_021b13c4(arg0, 0x40);
    }
    func_ov002_021b14cc(arg0, sp4);
    func_ov002_021b1bac(func_ov002_021b14dc(arg0), 1);
    func_ov002_021b151c(arg0, func_ov002_021ac6a4(5));
    func_ov002_021b152c(arg0, 2);
    var_r6 = func_02030514(0x150, M2C_FIELD(&data_020ec6ac, s32 *, 0x60));
    if (var_r6 != 0) {
        func_ov002_021ab260(temp_r5);
        var_r6 = func_ov002_0217f584(var_r6, func_ov002_021b0a18());
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r6;
    func_ov002_021b14fc(arg0);
    return arg0;
}
