/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
s32 func_020a22f4();                       /* extern */
s32 func_020a2a14();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020abbdc(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bf8b4(); /* extern */
M2C_UNK func_ov070_02226380();                /* extern */
M2C_UNK func_ov070_02227fec();     /* extern */
M2C_UNK func_ov070_022293f0();     /* extern */
M2C_UNK func_ov070_02229640();      /* extern */
M2C_UNK func_ov070_022296ac();           /* extern */
M2C_UNK func_ov070_0222972c(); /* extern */
M2C_UNK func_ov070_02229a2c();     /* extern */
M2C_UNK func_ov070_0222b214();                   /* extern */
s32 func_ov070_0222b2e0();                       /* extern */
M2C_UNK func_ov070_0222b318();                /* extern */
M2C_UNK func_ov070_0222b328();      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222f1d8;

void func_ov070_0222b0b8(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 temp_r4;
    s32 var_r4;

    func_02001c44(sp60);
    func_020a1984(sp44);
    func_020abcc4(sp3C, &data_021ec67c);
    func_ov070_022293f0(sp34, arg0 + 0x1174);
    temp_r4 = func_020a2a14(sp3C, sp34);
    func_02016c74(sp34);
    func_02016c74(sp3C);
    if (temp_r4 != 0) {
        return;
    }
    func_ov070_0222b214(arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0xEC) = func_ov070_0222b2e0(arg0 + 0x100);
    func_ov070_0222b318(arg0 + 0x100);
    func_02001970(sp2C, M2C_FIELD(arg0, s32 *, 0xEC) << 0xC);
    func_02001970(sp28, 0x2000);
    func_020abbdc(sp30, sp2C, sp28);
    func_02001960(sp44, sp30);
    func_ov070_022293f0(sp20, arg0 + 0x1174);
    func_020a6cf8(sp48, sp20);
    func_020bf8b4(sp54, &data_021ebfe9, sp48, 1, 0);
    func_02001c54(sp60, sp54);
    func_02016c74(sp20);
    var_r4 = func_020a22f4(sp44);
    if (var_r4 < 1) {
        var_r4 = 1;
    }
    func_ov070_02226380(arg0 + 0x179C);
    func_ov070_0222b328(arg0 + 0x179C, 1, -1);
    func_ov070_02229640(arg0 + 0x179C, 0x32, 0x46);
    func_ov070_022296ac(arg0 + 0x179C, 1);
    func_ov070_02227fec(sp18, arg0 + 0xD0);
    func_ov070_0222972c(arg0 + 0x179C, 0x3C, sp18, 4, var_r4, 3, 1, 0xB4, 0);
    func_020b01b8(sp18);
    func_02001970(sp14, 0x50000);
    func_ov070_02229a2c(arg0 + 0x179C, sp14);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f1d8));
}
