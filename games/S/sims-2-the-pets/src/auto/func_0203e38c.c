/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ffa96c();                            /* extern */
M2C_UNK func_0203d708();                      /* extern */
M2C_UNK func_0203d91c();                      /* extern */
M2C_UNK func_0203dd04();                      /* extern */
M2C_UNK func_0203dd68();                      /* extern */
M2C_UNK func_0203de80();                      /* extern */
M2C_UNK func_0203e080();                      /* extern */
M2C_UNK func_0203e130();                      /* extern */
M2C_UNK func_0203e160();                      /* extern */
M2C_UNK func_0203e188();                      /* extern */
M2C_UNK func_0203e1f8();                      /* extern */
s32 func_020751d4();                    /* extern */
s32 func_02077d44();     /* extern */
M2C_UNK func_02078038();                   /* extern */
s32 func_02078970();                                /* extern */
M2C_UNK func_020b33b8();                            /* extern */
M2C_UNK func_020b3418();                            /* extern */
M2C_UNK func_020d2808();                            /* extern */
M2C_UNK func_020d31f8();                            /* extern */
M2C_UNK func_020d3208();                            /* extern */
M2C_UNK func_020d7724();                            /* extern */
M2C_UNK func_020d7734();                            /* extern */
s32 func_020deef4();                                /* extern */
M2C_UNK func_020def00();       /* extern */
M2C_UNK func_020def70();                            /* extern */
extern M2C_UNK data_02139d3c;

void func_0203e38c(void *arg0) {
    u32 temp_r0;

    func_020b3418();
    func_020b33b8();
    func_02078038(&data_02139d3c);
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_02078970() == 6) {
                M2C_FIELD(arg0, u32 *, 8) = 3U;
            } else {
                M2C_FIELD(arg0, u32 *, 8) = 1U;
            }
            M2C_FIELD(arg0, s32 *, 0xCA0) = 0;
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0xCA0) == 1) {
                func_0203e1f8(arg0);
            }
            func_0203e188(arg0);
            break;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0xCA0) == 1) {
                func_0203dd68(arg0);
            }
            func_0203dd04(arg0);
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0xCA0) == 1) {
                func_0203e160(arg0);
            }
            func_0203e130(arg0);
            break;
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0xCA0) == 1) {
                func_0203e080(arg0);
            }
            func_0203de80(arg0);
            break;
        case 5:
            if (M2C_FIELD(arg0, s32 *, 0xCA0) == 1) {
                func_0203d91c(arg0);
            }
            func_0203d708(arg0);
            break;
        case 6:
            if (func_02077d44(&data_02139d3c, 2, 1) != 0) {
                M2C_FIELD(arg0, s32 *, 4) = 3;
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0xCA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xCA0) + 1);
    func_020d7734();
    func_01ffa96c();
    func_020d7724();
    func_01ffa96c();
    func_020d3208();
    func_020d2808();
    func_020d31f8();
    func_020d2808();
    if (func_020751d4(M2C_FIELD(&data_02139d3c, s32 *, 8), 0x2F) == 0) {
        return;
    }
    func_020def00(func_020deef4(), -1, 0);
    func_020def70();
}
