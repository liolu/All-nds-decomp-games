/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02017100();                 /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a53b4();           /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ae080();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bfb08();         /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020bfe4c();              /* extern */
extern M2C_UNK data_02162458;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a5288(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s32 var_r5;

    func_020af454();
    func_020abcc4(sp8, &data_021ec67c);
    if ((func_020a74d8(sp8) == 0) || (func_020bfc3c(&data_021ebfe9) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp8);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_02162458));
        return;
    }
    func_020bfe4c(&data_021ebfe9, 1);
    func_020ae080(&data_021ec67c, 1);
    func_020a841c(&data_021ec7a8);
    func_020ada7c(&data_021ec67c, 0, 1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5F8);
    if ((temp_r1 != 0x2E4) && (temp_r1 != 0x2E5) && (temp_r1 != 0x2E6) && (temp_r1 != 0x2E7) && (temp_r1 != 0x2E8) &&
        (temp_r1 != 0x2E9) && (temp_r1 != 0x2EA) && (temp_r1 != 0x2D2) && (temp_r1 != 0x2D3) && (temp_r1 != 0x2D4) &&
        (temp_r1 != 0x2D5) && (temp_r1 != 0x2D6) && (temp_r1 != 0x2D1) && (temp_r1 != 0x2D7) && (temp_r1 != 0x2DD) &&
        (temp_r1 != 0x2DA)) {
        func_020a2a3c(sp0, 0, 0);
        func_020a53b4(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
    func_02017100(arg0 + 0x600, M2C_FIELD(arg0, s32 *, 0x5F8));
    func_020bfb08(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x5F8), 0);
    func_020bfe4c(&data_021ebfe9, 0);
}
