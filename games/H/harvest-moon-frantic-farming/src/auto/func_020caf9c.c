#include "m2c.h"

M2C_UNK func_02009618();     /* extern */
M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_0200d6f8();                      /* extern */
M2C_UNK func_02010080();       /* extern */
M2C_UNK func_02015c10();               /* extern */
M2C_UNK func_020401c8();              /* extern */
s32 func_02062474();              /* extern */
M2C_UNK func_02062484(); /* extern */
M2C_UNK func_02062524();          /* extern */
s32 func_02062548();                          /* extern */
M2C_UNK func_0206a664();     /* extern */
M2C_UNK func_0207cde8();                         /* extern */
M2C_UNK func_0207ce88();           /* extern */
s32 func_0207e088();                    /* extern */
M2C_UNK func_0207e8c8();           /* extern */
s32 func_0207efc8();                             /* extern */
s32 func_0207efe8();                             /* extern */
s32 func_0207f0cc();                             /* extern */
void *func_020882fc();                     /* extern */
M2C_UNK func_02088304();   /* extern */
s32 func_02088388();              /* extern */
M2C_UNK func_02090b44();                            /* extern */
M2C_UNK func_02090b80();             /* extern */
s32 func_020c0000();                                /* extern */
M2C_UNK func_020cc180();                      /* extern */
M2C_UNK func_020cc890();                      /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_020efb60;
extern M2C_UNK data_020f15f8;

void func_020caf9c(void *arg0) {
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r5_2;
    s32 temp_r5_3;
    void *temp_r5;

    func_02090b44();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    switch (temp_r0) {                              /* irregular */
        case 1:
            temp_r5 = func_020882fc(&data_020f15f8);
            if ((func_0207efc8(M2C_FIELD(arg0, s32 *, 0x60)) != 0) &&
                ((M2C_FIELD(temp_r5, s32 *, 8) & 1) || (func_020c0000() != 0))) {
                func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x5C), 0x2D), 9, 0);
                func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x5C), 0x2E), 0xF, 0);
                func_020401c8(&sp10, 0x3F000000);
                func_0206a664(&sp14, 0x33333333, 0x3FD33333);
                func_02088304(M2C_FIELD(arg0, s32 *, 0x60), &sp14, &sp10);
                func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
                func_02090b80(arg0, 1);
            }
            break;
        case 2:
            if ((func_02062548(arg0 + 0xA0) == 0) && (func_0207efc8(M2C_FIELD(arg0, s32 *, 0x60)) != 0)) {
                func_020401c8(&sp8, 0x3E19999A);
                func_02062524(&spC, -0x10);
                func_02062484(&data_020efb60, 0, &spC, &sp8);
                func_020401c8(&sp0, 0x3E19999A);
                func_02062524(&sp4, -0x10);
                func_02062484(&data_020efb60, 1, &sp4, &sp0);
                M2C_FIELD(arg0, s32 *, 0x3C) = 3;
            }
            break;
        case 3:
            if (func_02088388(&data_020efb60, 0) == 0) {
                func_02009618(&data_020ef70c, M2C_FIELD(arg0, s32 *, 0x40), 0);
            }
            break;
    }
    func_020cc890(arg0);
    func_020cc180(arg0);
    func_0200d6f8(arg0 + 0xA0);
    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0x60), 0, 0);
    temp_r5_2 = func_0207efe8(M2C_FIELD(arg0, s32 *, 0x60));
    temp_r5_3 = func_0207f0cc(M2C_FIELD(arg0, s32 *, 0x60));
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x5C), 0x2D, temp_r5_2);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x5C), 0x2E, temp_r5_3);
    func_0207cde8(M2C_FIELD(arg0, s32 *, 0x5C));
    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0x64), func_0207e088(M2C_FIELD(arg0, s32 *, 0x5C), 0x2F), 0);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) + 1);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
    func_02015c10(func_02062474(&data_020efb60, 3), M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, s32 *, 0xB4));
}
