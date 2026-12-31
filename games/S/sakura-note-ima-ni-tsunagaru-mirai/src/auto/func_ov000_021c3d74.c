/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202eb38();
s32 func_0202f0f0();
s32 func_0202d9f4();
s32 func_01ffebd8();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;

void func_ov000_021c3d74(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x1DC) = func_0202eb38(&data_020b0580, 0, 9, 0, 0);
    temp_r0_2 = func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x1DC));
    if (func_0202d9f4(temp_r0_2) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_0202d9f4(temp_r0_2) == 0);
    }
    if (arg1 == 4) {
        M2C_FIELD(arg0, s32 *, 0x1BC) = func_0202eb38(&data_020b0580, 0, 0x18, 0, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1BC) = func_0202eb38(&data_020b0580, 0, 0xC, 0, 0);
    }
    temp_r0_3 = func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x1BC));
    if (func_0202d9f4(temp_r0_3) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_0202d9f4(temp_r0_3) == 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C4) = func_0202eb38(&data_020b0580, 0, 0x81, 0, 0);
    temp_r0_5 = func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x1C4));
    if (func_0202d9f4(temp_r0_5) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_0202d9f4(temp_r0_5) == 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1CC) = func_0202eb38(&data_020b0580, 0, 0xA0, 0, 0);
    temp_r0_7 = func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x1CC));
    if (func_0202d9f4(temp_r0_7) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_0202d9f4(temp_r0_7) == 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1D4) = func_0202eb38(&data_020b0580, 0, 0x28, 0, 0);
    temp_r0_9 = func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x1D4));
    if (func_0202d9f4(temp_r0_9) == 0) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_0202d9f4(temp_r0_9) == 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1E4) = func_0202eb38(&data_020b0580, 1, 0xF, 0, 0);
    temp_r0_11 = func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x1E4));
    if (func_0202d9f4(temp_r0_11) != 0) {
        return;
    }
    do {
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    } while (func_0202d9f4(temp_r0_11) == 0);
}
