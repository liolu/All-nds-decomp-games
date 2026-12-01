/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_020039c0();                                /* extern */
M2C_UNK func_02023108(s32);                         /* extern */
M2C_UNK func_02023124(s32, M2C_UNK);                /* extern */
M2C_UNK func_02023454(s32, s32, s32);               /* extern */
M2C_UNK func_02061f54(s32, void *);                 /* extern */
s32 func_02081fec(M2C_UNK);                         /* extern */
s32 func_02082044(M2C_UNK);                         /* extern */
M2C_UNK func_02082874(s32, M2C_UNK);                /* extern */
M2C_UNK func_02083114(s32, M2C_UNK *, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0208315c(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_020831f0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020832c4(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020836b4(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0208376c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02085740(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02085984(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020860e8(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_020d03f4;
extern M2C_UNK data_020d0434;
extern M2C_UNK data_020d0534;
extern M2C_UNK data_020d0544;
extern s32 data_020d5df8;
extern M2C_UNK data_020d5e20;

void func_0205f644(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r8;
    s32 temp_r0_6;
    void *temp_r0_7;

    data_020d5df8 = func_02081fec(0x480);
    if (func_020039c0() == 0) {
        var_r1 = 7;
    } else {
        var_r1 = 0x19;
    }
    func_02085984(0, var_r1);
    temp_r0 = func_02082044(0x48);
    if (temp_r0 != 0) {
        func_02085740(temp_r0, 0, 0x64);
    }
    M2C_FIELD(arg0, s32 *, 0x6FC) = temp_r0;
    temp_r0_2                     = func_02082044(0x40);
    if (temp_r0_2 != 0) {
        func_02023454(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x6FC), M2C_FIELD(arg0, s32 *, 0x140));
    }
    M2C_FIELD(arg0, s32 *, 0x6F8) = temp_r0_2;
    temp_r0_3                     = func_02082044(0x28);
    if (temp_r0_3 != 0) {
        func_02061f54(temp_r0_3, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x700) = temp_r0_3;
    func_02023124(M2C_FIELD(arg0, s32 *, 0x6F8), 0x61);
    func_02083114(M2C_FIELD(arg0, s32 *, 0x16C), &data_020d03f4, 0x7024, 0, 0x2000);
    func_020832c4(M2C_FIELD(arg0, s32 *, 0x200), &data_020d0434, 0x20, 0x200);
    func_02083114(M2C_FIELD(arg0, s32 *, 0x170), &data_020d0534, 0x24, 0, 0x2000);
    func_020832c4(M2C_FIELD(arg0, s32 *, 0x204), &data_020d0544, 0x20, 0x200);
    temp_r0_4 = func_02082044(0x10);
    if (temp_r0_4 != 0) {
        func_020831f0(temp_r0_4, 0, 0x480);
    }
    M2C_FIELD(arg0, s32 *, 0x180) = temp_r0_4;
    func_020860e8(data_020d5df8, &data_020d5e20);
    func_0208315c(M2C_FIELD(arg0, s32 *, 0x180), data_020d5df8, 0, 0);
    temp_r0_5 = func_02082044(8);
    if (temp_r0_5 != 0) {
        func_0208376c(temp_r0_5, 0, -1);
    }
    M2C_FIELD(arg0, s32 *, 0x214) = temp_r0_5;
    func_020836b4(M2C_FIELD(arg0, s32 *, 0x214), &data_020d5e20, 0x20);
    var_r8 = 0;
    do {
        temp_r0_6 = func_02082044(0x30);
        if (temp_r0_6 != 0) {
            func_02082874(temp_r0_6, 0);
        }
        temp_r0_7 = arg0 + (var_r8 * 4);
        var_r8 += 1;
        M2C_FIELD(temp_r0_7, s32 *, 0x1F0) = temp_r0_6;
    } while (var_r8 < 2);
    func_02023108(M2C_FIELD(arg0, s32 *, 0x6F8));
}
