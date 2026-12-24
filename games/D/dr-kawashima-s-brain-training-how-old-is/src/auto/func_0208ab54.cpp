/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_02067760(...);
s32 func_020676cc(...);
s32 func_02004504(...);
void func_02051704(...);
void func_02069488(...);
void func_020693d8(...);
M2C_UNK func_0204e000(...);
M2C_UNK func_0204ffc0(...);
extern M2C_UNK data_020d53e8;
extern M2C_UNK data_020d5408;
extern M2C_UNK data_020d5428;
extern M2C_UNK data_020d5444;
extern M2C_UNK data_020d5474;
extern M2C_UNK data_020d54a4;
extern M2C_UNK data_020d54c4;
extern M2C_UNK data_020d54e0;
extern M2C_UNK data_020d550c;
extern M2C_UNK data_020d5538;
extern M2C_UNK data_020d5554;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020043ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_020046d0;

s32 func_0208ab54(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r9;
    s32 var_r8;
    s32 var_r7;
    s32 var_r6;
    s32 temp_r0;

    func_0204ffc0(0);
    func_0204e000(3);
    func_02067760(&data_020d53e8, &func_020040ec, 0, 0, 0);
    func_02067760(&data_020d5408, &func_020043ec, 0, 0, 0);
    func_02067760(&data_020d5428, &func_020046d0, 0, 0, 0);
    *(s16 *) 0x05000000 = 0x7FFF;
    *(s16 *) 0x05000400 = 0x7FFF;
    temp_r9             = (s32) (func_020676cc(&data_020d5444, 0x10));
    var_r8              = (s32) (0);
    var_r7              = (s32) (0x1C0);
    var_r6              = (s32) (0);
    do {
        func_02004504(temp_r9 + var_r6, var_r7, 0x80);
        var_r8 += 1;
        var_r7 += 0x400;
        var_r6 += 0x400;
    } while (var_r8 < 6);
    func_02067760(&data_020d5474, &func_02004670, 0x40, 0x40, 0x20);
    func_02051704(temp_r9);
    func_02067760(&data_020d54a4, &func_020044ac, 0, 0, 0);
    func_02067760(&data_020d54c4, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d54e0, &data_020d550c);
    func_020693d8(arg0, 1, 0, &data_020d5538, &data_020d5554);
    M2C_FIELD(arg0, s32 *, 0x6B4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6B8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6BC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6C0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6C4) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x6B0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6D4) = (s32) (0x10);
    M2C_FIELD(arg0, s32 *, 0x6D0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x6CC) = (s32) (0);
    *(s32 *) 0x04000000           = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1000;
    temp_r0                       = (s32) ((*(s32 *) 0x04001000 & ~0x1F00) | 0x1100);
    *(s32 *) 0x04001000           = temp_r0;
    return (s32) (temp_r0);
}
}
