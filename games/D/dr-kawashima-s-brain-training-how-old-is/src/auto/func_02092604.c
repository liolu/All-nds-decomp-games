/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02092530();
void func_0208da88();
void func_0208d9fc();
void func_02006104();
void func_0200aee8();
void func_0208faf8();
void func_02092170();
extern s32 data_020e54f0;
extern M2C_UNK *data_020e54f8;
extern M2C_UNK data_020e54fc;
extern M2C_UNK data_020e5508;
extern M2C_UNK data_020e551c;
extern M2C_UNK data_020e56a0;
extern M2C_UNK data_020e58a0;
extern M2C_UNK data_020e5d58;

void func_02092604(s32 arg0, s32 arg1) {
    M2C_UNK *var_r4;
    s32 var_r8;
    s32 var_r8_2;

    if (data_020e54f0 != 0) {
        func_02092530(arg1);
        return;
    }
    data_020e54f0 = 1;
    func_0208da88(&data_020e54fc, 0);
    var_r8 = 0;
    do {
        func_0208d9fc(&data_020e54fc, ((M2C_UNK *) ((s8 *) &data_020e551c + var_r8 * 0x30)));
        var_r8 += 1;
    } while (var_r8 < 8);
    func_02006104(&data_020e5508);
    var_r4        = &data_020e5d58;
    data_020e54f8 = &data_020e56a0;
    var_r8_2      = 0;
    do {
        M2C_FIELD(var_r4, s32 *, 0x10C) = (s32) (M2C_FIELD(var_r4, s32 *, 0x10C) & ~1);
        func_0200aee8((s8 *) var_r4 + 0x5C);
        func_0208faf8(var_r4);
        M2C_FIELD(var_r4, s32 *, 0x144) = var_r8_2;
        M2C_FIELD(var_r4, s8 *, 0x120)  = 0;
        M2C_FIELD(var_r4, s32 *, 0x128) = 0;
        M2C_FIELD(var_r4, s32 *, 0x12C) = 0;
        var_r8_2 += 1;
        M2C_FIELD(var_r4, s32 *, 0x11C) = 0;
        var_r4                          = (M2C_UNK *) ((s8 *) var_r4 + 0x15C);
    } while (var_r8_2 < 4);
    func_02092530(arg1);
    func_02092170(&data_020e58a0, arg0);
}
