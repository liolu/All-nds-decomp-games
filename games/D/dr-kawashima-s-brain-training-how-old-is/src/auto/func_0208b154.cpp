/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_0204e000(...);
void func_02067760(...);
s32 func_020676cc(...);
s32 func_02004504(...);
void func_02051704(...);
void func_02069488(...);
void func_020693d8(...);
void func_0206a7bc(...);
M2C_UNK func_0206acf4(...);
extern M2C_UNK data_020d5570;
extern M2C_UNK data_020d5590;
extern M2C_UNK data_020d55b0;
extern M2C_UNK data_020d55cc;
extern M2C_UNK data_020d55fc;
extern M2C_UNK data_020d562c;
extern M2C_UNK data_020d564c;
extern M2C_UNK data_020d5668;
extern M2C_UNK data_020d5694;
extern M2C_UNK data_020d56c0;
extern M2C_UNK data_020d56dc;
extern M2C_UNK func_0200414c;
extern M2C_UNK func_0200444c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_02004730;

s32 func_0208b154(s32 arg0, s32 arg1) {
    s32 temp_r9;
    s32 var_r8;
    s32 var_r7;
    s32 var_r6;
    s32 temp_r0;

    func_0204e000(3, arg1);
    func_02067760(&data_020d5570, &func_0200414c, 0, 0, 0);
    func_02067760(&data_020d5590, &func_0200444c, 0, 0, 0);
    func_02067760(&data_020d55b0, &func_02004730, 0, 0, 0);
    *(s16 *) 0x05000000 = 0x7FFF;
    *(s16 *) 0x05000400 = 0x7FFF;
    temp_r9             = (s32) (func_020676cc(&data_020d55cc, 0x10));
    var_r8              = (s32) (0);
    var_r7              = (s32) (0x1C0);
    var_r6              = (s32) (0);
    do {
        func_02004504(temp_r9 + var_r6, var_r7, 0x80);
        var_r8 += 1;
        var_r7 += 0x400;
        var_r6 += 0x400;
    } while (var_r8 < 6);
    func_02067760(&data_020d55fc, &func_02004670, 0x40, 0x40, 0x20);
    func_02051704(temp_r9);
    func_02067760(&data_020d562c, &func_020044ac, 0, 0, 0);
    func_02067760(&data_020d564c, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d5668, &data_020d5694);
    func_020693d8(arg0, 1, 0, &data_020d56c0, &data_020d56dc);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 1, 0x40, 0x20, 0x38, 0x18);
    func_0206a7bc(arg0 + 0x290, 1, 1, 0xC0, 0x20, 0x38, 0x18);
    func_0206a7bc(arg0 + 0x290, 2, 1, 0x40, 0x5E, 0x38, 0x18);
    func_0206a7bc(arg0 + 0x290, 3, 1, 0x40, 0x9C, 0x38, 0x18);
    func_0206a7bc(arg0 + 0x290, 4, 1, 0xC0, 0x5E, 0x38, 0x18);
    func_0206a7bc(arg0 + 0x290, 5, 1, 0xC0, 0x9C, 0x38, 0x18);
    M2C_FIELD(arg0, s32 *, 0x6B4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6B8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6BC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6C0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6C4) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x6B0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6C8) = (s32) (0x1E);
    M2C_FIELD(arg0, s32 *, 0x6C4) = (s32) (-1);
    *(s32 *) 0x04000000           = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
    temp_r0                       = (s32) ((*(s32 *) 0x04001000 & ~0x1F00) | 0x1000);
    *(s32 *) 0x04001000           = temp_r0;
    return (s32) (temp_r0);
}
}
