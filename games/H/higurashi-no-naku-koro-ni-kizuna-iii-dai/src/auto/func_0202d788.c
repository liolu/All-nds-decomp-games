#include "m2c.h"

void func_0202da00();
s32 func_0207958c();
void func_020796e8();
void func_020795a0();
void func_020956cc();
s32 func_02095944();
void func_02095ac4();
void func_02095bfc();
void func_02095d00();
void func_02095db0();
s32 func_02095e40();
void func_02095de8();
void func_0201c740();
s32 func_0202dc34();
void func_02055f0c();
s32 func_0202dac0();                       /* extern */
M2C_UNK func_02079a4c();                            /* extern */
extern M2C_UNK data_020dbd68;
extern M2C_UNK data_02109278;
extern M2C_UNK data_021092ac;
extern M2C_UNK data_021092ae;
extern M2C_UNK data_021092b0;
extern u16 data_0210f200;

void func_0202d788(void) {
    M2C_UNK *var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r0_2;

    var_r4 = NULL;
    func_0202da00();
    temp_r0 = func_0207958c();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 2:                                         /* switch 1 */
            var_r4 = &data_021092b0;
            break;
        case 0:                                         /* switch 1 */
            var_r4 = &data_021092ac;
            break;
        case 1:                                         /* switch 1 */
            var_r4 = &data_021092ae;
            break;
    }
    if (func_0202dac0(var_r4) != 0) {
        temp_r0_2 = func_0207958c();
        switch (temp_r0_2) {                        /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                func_020796e8(0x50, 0x30, 0xC);
                func_020795a0(0x50, 0x30, (s32) M2C_FIELD(&data_02109278, s16 *, 0x34), 3, 0xC);
                break;
            case 1:                                     /* switch 2 */
                func_020796e8(0x50, 0x38, 0xD);
                func_020795a0(0x50, 0x38, (s32) M2C_FIELD(&data_02109278, s16 *, 0x36), 3, 0xD);
                break;
            case 2:                                     /* switch 2 */
                func_020796e8(0x50, 0x40, 0xE);
                func_020795a0(0x50, 0x40, (s32) M2C_FIELD(&data_02109278, s16 *, 0x38), 4, 0xE);
                break;
        }
    }
    if (((u32) (data_0210f200 << 0x1F) >> 0x1F) != 0) {
        temp_r0_3 = func_0207958c();
        switch (temp_r0_3) {                        /* switch 3; irregular */
            case 0:                                     /* switch 3 */
                func_020956cc((s32) M2C_FIELD(&data_02109278, s16 *, 0x34));
                break;
            case 1:                                     /* switch 3 */
                func_02095944((s32) M2C_FIELD(&data_02109278, s16 *, 0x36));
                break;
            case 2:                                     /* switch 3 */
                func_02095ac4((s32) M2C_FIELD(&data_02109278, s16 *, 0x38));
                break;
        }
    }
    if (((u32) (data_0210f200 << 0x14) >> 0x1F) != 0) {
        temp_r0_4 = func_0207958c();
        switch (temp_r0_4) {                        /* switch 4; irregular */
            case 0:                                     /* switch 4 */
                func_02095bfc();
                break;
            case 1:                                     /* switch 4 */
                func_02095d00();
                break;
            case 2:                                     /* switch 4 */
                func_02095db0();
                break;
        }
    }
    if (((u32) (data_0210f200 << 0x15) >> 0x1F) != 0) {
        if (func_02095e40() == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_02095de8(var_r0);
    }
    if (((u32) (data_0210f200 << 0x1D) >> 0x1F) != 0) {
        if (M2C_FIELD(&data_02109278, s32 *, 0x3C) == 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(&data_02109278, s32 *, 0x3C) = var_r0_2;
        func_0201c740(var_r0_2);
    }
    if (func_0202dc34(&data_020dbd68) == 0) {
        func_02079a4c();
    }
    func_02055f0c();
}
