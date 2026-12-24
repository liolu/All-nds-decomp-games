/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a53b4();           /* extern */
M2C_UNK func_020a8384(); /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020bde58();         /* extern */
s32 func_ov017_02220fa8();                          /* extern */
M2C_UNK func_ov017_02221f2c(); /* extern */
s32 func_ov017_022221c4();            /* extern */
M2C_UNK func_ov017_02222fcc(); /* extern */
s32 func_ov017_0222342c();                          /* extern */
M2C_UNK func_ov017_02223db0(); /* extern */
s32 func_ov017_02223f08();            /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov017_02227300;
extern M2C_UNK data_ov017_02227308;
extern M2C_UNK data_ov017_02227310;
extern M2C_UNK data_ov017_02227318;
extern M2C_UNK data_ov017_022277cc;

void func_ov017_02223bf8(void *arg0) {
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = func_ov017_0222342c();
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg0, s32 *, 0xCC);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov017_02227318));
    func_ov017_02223db0(arg0 + 0xDC, arg0 + 0xA8, sp3C, 0x4632);
    func_02002a58(sp3C);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_ov017_02223f08(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x84));
    if ((func_ov017_02220fa8() != 0) &&
        (temp_r4 = func_ov017_02223f08(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x84)),
         (temp_r4 < func_ov017_022221c4(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x84))))) {
        func_ov017_02221f2c(func_ov017_02223f08(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x84)), sp54, sp50, sp4C, sp48,
                            sp44);
        func_020a8384(&data_021ec7a8, 0x4ED, sp54, sp50, sp4C, sp48, sp44, 0, 0xD2, 0, 1, 1, 1);
    } else {
        func_ov017_02221f2c(func_ov017_022221c4(&data_ov017_022277cc, M2C_FIELD(arg0, s32 *, 0x84)), sp54, sp50, sp4C, sp48,
                            sp44);
        func_020a8384(&data_021ec7a8, 0x4EC, sp54, sp50, sp4C, sp48, sp44, 0, 0xD2, 0, 1, 1, 1);
    }
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov017_02227310));
    func_020a53b4(arg0 + 0x178, sp34);
    func_02002a58(sp34);
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        func_020b7848(sp2C, arg0 + 0x1C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov017_02227308));
        func_ov017_02222fcc(arg0 + 0x148, sp2C, sp24);
        func_02002a58(sp24);
        func_02016c74(sp2C);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov017_02227300));
}
