#include "m2c.h"

extern s32 func_0201d0e4(s32);
extern void func_02043964(void *);
extern void func_02043a88(void *);
extern s16 func_02043fa8(void *);
extern void STD_CopyString(void *, void *);
extern void *data_0206b900[];
extern void *data_0206b928[];
extern void *data_0206b934[];
extern void *data_0206b988[];
extern u8 data_0206c2c4[];
extern u8 data_0206c2cc[];
extern u8 data_0206c2d8[];
extern u8 data_0206c2e4[];
extern u8 data_0206e6b4[];
extern u8 data_0206fc8c[];
extern u8 data_020714f0[];
extern u8 data_020877b0[];
extern u8 data_02087dd0[];

void func_02026850(u32 arg0) {
    u8 *var_r1;
    s32 var_r3;

    switch (arg0) {
        case 0:
            STD_CopyString(data_02087dd0, data_0206b988[(u32) (*(u16 *) (data_0206e6b4 + 0x5C) << 0x1D) >> 0x1D]);
            break;
        case 2:
            STD_CopyString(data_02087dd0, data_0206b934[(u32) (*(u16 *) (data_0206e6b4 + 0x5C) << 0x16) >> 0x1E]);
            break;
        case 1:
            STD_CopyString(data_02087dd0, data_0206b900[(u32) (*(u16 *) (data_0206e6b4 + 0x5C) << 0x15) >> 0x1F]);
            break;
        case 3:
            if (func_0201d0e4(0x15) == 0) {
                return;
            }
            STD_CopyString(data_02087dd0, data_0206c2c4);
            break;
        case 7:
            STD_CopyString(data_02087dd0, data_0206b928[(u32) (*(u16 *) (data_0206e6b4 + 0x5C) << 0x13) >> 0x1E]);
            break;
        case 5:
            if (func_0201d0e4(0x18) == 0) {
                return;
            }
            STD_CopyString(data_02087dd0, data_0206c2cc);
            break;
        case 6:
            if (func_0201d0e4(0) == 0) {
                return;
            }
            STD_CopyString(data_02087dd0, data_0206c2d8);
            break;
        case 4:
            if (func_0201d0e4(0x13) == 0) {
                return;
            }
            STD_CopyString(data_02087dd0, data_0206c2e4);
            break;
        default:
            return;
    }
    *(s16 *) (data_020877b0 + 0x1A) = func_02043fa8(data_02087dd0);
    func_02043964(data_02087dd0);
    func_02043a88(data_02087dd0);
    var_r1 = data_020714f0;
    var_r3 = 1;
    do {
        if (var_r1[8] != 0) {
            *(s32 *) (data_020877b0 + 0x34) = var_r3 * 0x1864 + (s32) data_0206fc8c;
            return;
        }
        var_r1 += 0x1864;
        var_r3 += 1;
    } while (var_r3 < 0xF);
}
