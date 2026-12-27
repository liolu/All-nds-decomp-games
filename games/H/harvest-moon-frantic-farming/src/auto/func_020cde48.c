#include "m2c.h"

M2C_UNK func_02009618();     /* extern */
M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_02010080();       /* extern */
M2C_UNK func_02015c10();               /* extern */
M2C_UNK func_020401c8();              /* extern */
s32 func_02062474();              /* extern */
M2C_UNK func_02062484(); /* extern */
M2C_UNK func_02062524();          /* extern */
s32 func_02062548();                          /* extern */
M2C_UNK func_0207cde8();                         /* extern */
M2C_UNK func_0207ce88();           /* extern */
s32 func_0207e088();                    /* extern */
M2C_UNK func_0207e8c8();           /* extern */
s32 func_0207efc8();                             /* extern */
s32 func_0207efe8();                             /* extern */
s32 func_0207f0cc();                             /* extern */
void *func_020882fc();                     /* extern */
s32 func_02088388();              /* extern */
M2C_UNK func_02090b44();                            /* extern */
M2C_UNK func_020ce3bc();                      /* extern */
M2C_UNK func_020ce9c0();                      /* extern */
M2C_UNK func_020ceac0();                      /* extern */
s32 func_020cf10c();                          /* extern */
M2C_UNK func_020cf478();                      /* extern */
M2C_UNK func_020cf6f8();                      /* extern */
s32 func_020cfb30();                          /* extern */
s32 func_020cfba0();                          /* extern */
s32 func_020cfc10();                 /* extern */
s32 func_020cfc98();                 /* extern */
s32 func_020cfd20();                          /* extern */
s32 func_020cfd90();                          /* extern */
s32 func_020cfe00();                          /* extern */
M2C_UNK func_020d0494();                      /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_020efb60;
extern M2C_UNK data_020f15f8;

void func_020cde48(void *arg0) {
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r4_2;
    s32 temp_r6;
    void *temp_r4;

    func_02090b44();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020d0494(arg0);
            if (func_0207efc8(M2C_FIELD(arg0, s32 *, 0x114)) != 0) {
                temp_r4                       = func_020882fc(&data_020f15f8);
                M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) - 1);
                M2C_FIELD(arg0, s32 *, 0xFC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xFC) - 1);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x100) < 0) {
                    M2C_FIELD(arg0, s32 *, 0x100) = -1;
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
                    M2C_FIELD(arg0, s32 *, 0xFC) = -1;
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) <= (s32) M2C_FIELD(arg0, s32 *, 0xE4)) {
                    if ((M2C_FIELD(temp_r4, s32 *, 8) & 2) || (func_020cfb30(arg0) != 0)) {
                        func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x1E), 0xB, 0);
                        func_020ce3bc(arg0);
                    } else if ((M2C_FIELD(temp_r4, s32 *, 8) & 1) || (func_020cfba0(arg0) != 0) ||
                               (func_020cfd90(arg0) != 0)) {
                        func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x20), 9, 0);
                        func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x21), 0xF, 0);
                        func_020ceac0(arg0);
                    }
                } else {
                    temp_r0_2 = func_020cf10c(arg0);
                    if (temp_r0_2 == 1) {
                        func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x1B), 0, 0);
                        func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x1C), 2, 0);
                    }
                    if ((func_020cfe00(arg0) == 0) && ((M2C_FIELD(temp_r4, s32 *, 8) & 8) || (func_020cfd20(arg0) != 0))) {
                        if ((s32) M2C_FIELD(arg0, s32 *, 0xE4) >= 2) {
                            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
                            func_020ce9c0(arg0);
                        }
                    } else if ((temp_r0_2 == 1) && ((M2C_FIELD(temp_r4, s32 *, 8) & 1) || (func_020cfba0(arg0) != 0) ||
                                                    (func_020cfd90(arg0) != 0))) {
                        if (func_020cfd90(arg0) == 0) {
                            func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x20), 9, 0);
                            func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x21), 0xF, 0);
                        }
                        func_020ceac0(arg0);
                    } else if ((M2C_FIELD(temp_r4, s32 *, 8) & 2) || (func_020cfb30(arg0) != 0)) {
                        func_02010080(func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0x1E), 0xB, 0);
                        func_020ce3bc(arg0);
                    } else if (((s32) M2C_FIELD(arg0, s32 *, 0xFC) <= 0) &&
                               ((temp_r0_3 = M2C_FIELD(temp_r4, s32 *, 8), ((temp_r0_3 & 0x10) != 0)) || (temp_r0_3 & 0x100) ||
                                (func_020cfc98(arg0, 0) != 0))) {
                        M2C_FIELD(arg0, s32 *, 0xFC) = 0xA;
                        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
                        func_020cf6f8(arg0);
                    } else if (((s32) M2C_FIELD(arg0, s32 *, 0x100) <= 0) &&
                               ((temp_r0_4 = M2C_FIELD(temp_r4, s32 *, 8), ((temp_r0_4 & 0x20) != 0)) || (temp_r0_4 & 0x200) ||
                                (func_020cfc10(arg0, 0) != 0))) {
                        M2C_FIELD(arg0, s32 *, 0x100) = 0xA;
                        M2C_FIELD(arg0, s32 *, 0xE0)  = 0;
                        func_020cf478(arg0);
                    } else {
                        temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0);
                        if ((((temp_r0_5 & 0x10) || (temp_r0_5 & 0x100)) && !(M2C_FIELD(temp_r4, s32 *, 8) & 0x1000)) ||
                            (func_020cfc98(arg0, 1) != 0)) {
                            temp_r0_6                    = M2C_FIELD(arg0, s32 *, 0xE0) + 1;
                            M2C_FIELD(arg0, s32 *, 0xE0) = temp_r0_6;
                            if (temp_r0_6 > 0xF) {
                                func_020cf6f8(arg0);
                                M2C_FIELD(arg0, s32 *, 0xE0) = 0;
                            }
                        } else {
                            temp_r0_7 = M2C_FIELD(temp_r4, s32 *, 0);
                            if ((((temp_r0_7 & 0x20) || (temp_r0_7 & 0x200)) && !(M2C_FIELD(temp_r4, s32 *, 8) & 0x1000)) ||
                                (func_020cfc10(arg0, 1) != 0)) {
                                temp_r0_8                    = M2C_FIELD(arg0, s32 *, 0xE0) + 1;
                                M2C_FIELD(arg0, s32 *, 0xE0) = temp_r0_8;
                                if (temp_r0_8 > 0xF) {
                                    func_020cf478(arg0);
                                    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
                                }
                            }
                        }
                    }
                }
            }
            break;
        case 2:
            if ((func_02062548(arg0 + 0x44) == 0) && (func_0207efc8(M2C_FIELD(arg0, s32 *, 0x114)) != 0)) {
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
    M2C_FIELD(arg0, s32 *, 0x124) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 1);
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) (M2C_FIELD(arg0, s32 *, 0x128) + 1);
    func_02015c10(func_02062474(&data_020efb60, 7), M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, s32 *, 0x128));
    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0x11C), func_0207e088(M2C_FIELD(arg0, s32 *, 0x60), 0), 0);
    func_0207e8c8(M2C_FIELD(arg0, s32 *, 0x114), 0, 0);
    temp_r6   = func_0207efe8(M2C_FIELD(arg0, s32 *, 0x114));
    temp_r4_2 = func_0207f0cc(M2C_FIELD(arg0, s32 *, 0x114));
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x1E, temp_r6);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x1F, temp_r4_2);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x20, temp_r6);
    func_0207ce88(M2C_FIELD(arg0, s32 *, 0x60), 0x21, temp_r4_2);
    func_0207cde8(M2C_FIELD(arg0, s32 *, 0x60));
}
