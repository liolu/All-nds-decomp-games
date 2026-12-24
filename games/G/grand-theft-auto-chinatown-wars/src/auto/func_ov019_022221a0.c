/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a28d4();                      /* extern */
s32 func_020a2918();                          /* extern */
M2C_UNK func_020a293c();        /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a53fc();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b3af0();              /* extern */
s32 func_020b3b00();                       /* extern */
s32 func_020b3e6c();                  /* extern */
M2C_UNK func_ov019_02222004();                /* extern */
s32 func_ov019_022222f0();                       /* extern */
s32 func_ov019_02222304();                       /* extern */
s32 func_ov019_02222318();                       /* extern */
M2C_UNK func_ov019_02222324(); /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov019_02224df0;
extern M2C_UNK data_ov019_02224df8;

void func_ov019_022221a0(void *arg0) {
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28;
    s32 temp_r4;
    s32 temp_r7;

    func_020af454();
    func_020a2e2c(0, 0);
    func_020a53fc(arg0 + 0x204);
    sp28    = func_ov019_022222f0(arg0 + 0x84);
    temp_r7 = func_ov019_02222304(arg0 + 0x84);
    temp_r4 = func_ov019_02222318(arg0 + 0x84);
    if ((func_020b3e6c(&data_021ebff0, 0x17) == 0) && (temp_r4 <= 0x28)) {
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
        M2C_FIELD(arg0, s8 *, 0x3E)  = 1;
    }
    if ((func_020b3e6c(&data_021ebff0, 0x17) < 2) && (temp_r4 <= 0x14)) {
        M2C_FIELD(arg0, s32 *, 0x40) = 2;
        M2C_FIELD(arg0, s8 *, 0x3E)  = 1;
    }
    if ((func_020b3e6c(&data_021ebff0, 0x17) < 3) && (temp_r4 <= 5)) {
        M2C_FIELD(arg0, s32 *, 0x40) = 3;
        M2C_FIELD(arg0, s8 *, 0x3E)  = 1;
    }
    if (((func_020b3b00(&data_021ebff0) == 0) || (temp_r4 < func_020b3b00(&data_021ebff0))) && (temp_r4 <= 0x28)) {
        func_020b3af0(&data_021ebff0, temp_r4);
        M2C_FIELD(arg0, u8 *, 0x3D) = 1U;
    }
    func_020a293c(arg0 + 0xB4, sp40, sp3C);
    M2C_FIELD(arg0, u8 *, 0x2D) = 1U;
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov019_02224df8));
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov019_02224df0));
    func_ov019_02222324(arg0 + 0x150, sp34, sp2C, M2C_FIELD(arg0, s32 *, 0x40), temp_r4, sp28, temp_r7,
                        func_020a2918(arg0 + 0xB4), (*(s32 *) sp40), (*(s32 *) sp3C), M2C_FIELD(arg0, s32 *, 0x38),
                        M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 0x3D), (s32) M2C_FIELD(arg0, u8 *, 0x2D));
    func_02002a58(sp2C);
    func_02002a58(sp34);
    func_ov019_02222004(arg0 + 0x84);
    func_020a28d4(arg0 + 0xB4);
}
