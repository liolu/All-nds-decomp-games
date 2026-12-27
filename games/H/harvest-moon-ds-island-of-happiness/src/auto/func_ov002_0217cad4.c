/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0203c868();              /* extern */
M2C_UNK func_0203e498();                /* extern */
M2C_UNK func_0203e4dc();                /* extern */
M2C_UNK func_0203e580();                /* extern */
s32 func_0203e820(); /* extern */
s32 func_ov002_0217bee4();                  /* extern */
s32 func_ov002_0217d068();                    /* extern */
M2C_UNK func_ov002_0217d104();                /* extern */
M2C_UNK func_ov002_0217d1a4();                /* extern */
s32 func_ov002_0217f270();                    /* extern */
s32 func_ov002_0217ff18();                       /* extern */
s8 func_ov002_021825bc();                        /* extern */
s8 func_ov002_021825c4();                        /* extern */
void **func_ov002_021825cc();                    /* extern */
extern M2C_UNK data_ov002_021a2cd0;
extern M2C_UNK data_ov002_021a2ce8;
extern M2C_UNK data_ov002_021a2d00;
extern M2C_UNK data_ov002_021a2d18;
extern M2C_UNK data_ov002_021a2d30;
extern M2C_UNK data_ov002_021a2ee8;

void *func_ov002_0217cad4(void *arg0, s32 arg1) {
    s32 temp_r0_3;
    s32 var_r2;
    s32 var_r5;
    void **temp_r0_2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a2ee8;
    M2C_FIELD(arg0, s8 *, 4)       = func_ov002_021825bc(arg1);
    M2C_FIELD(arg0, s8 *, 5)       = func_ov002_021825c4(arg1);
    var_r2                         = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    } while (var_r2 < 2);
    M2C_FIELD(arg0, s8 *, 6)     = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_ov002_0217d104(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_0217d068(arg0);
    func_ov002_0217d1a4(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_0217f270(arg0);
    var_r5                       = func_0203c868(0xC, &data_ov002_021a2cd0);
    if (var_r5 != 0) {
        var_r5 = func_ov002_0217bee4(var_r5, func_ov002_0217ff18(M2C_FIELD(arg0, s32 *, 0x14)));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r5;
    temp_r0_2                    = func_ov002_021825cc(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, void *), 0x28)(temp_r0_2, arg0 + 8);
    temp_r0_3 =
        func_0203e820(&data_ov002_021a2ce8, &data_ov002_021a2d00, &data_ov002_021a2d18, &data_ov002_021a2d30, 0x80, 0xA0);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r0_3;
    func_0203e580(temp_r0_3, 8);
    func_0203e498(M2C_FIELD(arg0, s32 *, 0x34), 0x2000);
    func_0203e4dc(M2C_FIELD(arg0, s32 *, 0x34), 0x11);
    return arg0;
}
