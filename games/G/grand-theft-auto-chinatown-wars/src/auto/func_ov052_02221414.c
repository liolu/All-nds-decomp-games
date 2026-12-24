/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1650();           /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020c00b4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_02224df4;
extern M2C_UNK data_ov052_02224e6c;
extern M2C_UNK data_ov052_02224e84;
extern M2C_UNK data_ov052_02225970;
extern M2C_UNK data_ov052_02225978;
extern M2C_UNK data_ov052_02225980;
extern M2C_UNK data_ov052_02225ae0;

void func_ov052_02221414(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov052_02225ae0, 0x46);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov052_02225980));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov052_02225978));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov052_02225970));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020a3818(sp3C, &data_ov052_02224df4);
    func_020abd84(&data_021ec67c, sp3C, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020a3818(sp30, &data_ov052_02224e6c);
    func_02001970(sp8, 0x5000);
    func_020a1694(arg0 + 0x74, sp30, sp8);
    func_020a1650(sp0, arg0 + 0x74);
    func_020a3818(sp24, &data_ov052_02224e84);
    func_020c00b4(&data_021ebfe9, sp0, sp24, 0x23);
    func_020a17c8(sp0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
}
