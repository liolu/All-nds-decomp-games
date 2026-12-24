/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204e000();
s32 func_020516e4();
s32 func_0200304c();
s32 func_0200330c();
s32 func_0206c780();
s32 func_020675d0();
void func_02067760();
void func_0206c364();
void func_02069488();
void func_020693d8();
void func_0206acf4();
void func_0206a7bc();
M2C_UNK func_0206bffc(); /* extern */
extern M2C_UNK data_020d2d08;
extern M2C_UNK data_020d2d28;
extern M2C_UNK data_020d2d48;
extern M2C_UNK data_020d2d68;
extern M2C_UNK data_020d2d88;
extern M2C_UNK data_020d2da8;
extern M2C_UNK data_020d2dc8;
extern M2C_UNK data_020d2de8;
extern M2C_UNK func_0200408c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d8a0;

void func_0206cc68(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r6;

    *(s32 *) 0x04000000 &= ~0x1F00;
    temp_r1             = *(s32 *) 0x04001000 & ~0x1F00;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204e000(3, temp_r1);
    *(M2C_UNK *) 0x04000000 = (s32) (*(M2C_UNK *) 0x04000000 & 0xFFCFFFEF);
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & 0xFFCFFFEF);
    var_r6                  = func_020516e4(0xF8);
    if (var_r6 != 0) {
        temp_r5 = func_0200304c();
        var_r6  = func_0206c780(var_r6, temp_r5, func_0200330c(), 1, 0, 0, 0, 2, 1, &data_020d2d08);
    }
    M2C_FIELD(arg0, s32 *, 0x6CC) = var_r6;
    func_02067760(&data_020d2d28, &func_0200408c, func_020675d0(-1) << 0xC, 0, 0);
    func_02067760(&data_020d2d48, &func_0204d8a0, 0, 0, 0);
    func_02067760(&data_020d2d68, &func_02004730, 0, 0, 0);
    func_0206c364(1, 1, 0, 8, 1);
    func_02067760(&data_020d2d88, &func_020044ac, func_020675d0(-1) << 0xC, 0, 0);
    func_02067760(&data_020d2da8, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020d2dc8, &data_020d2de8);
    func_0206bffc(M2C_FIELD(arg0, s32 *, 0x6CC), 1, 0x20, 0xDE, 8, 0, 1, 1, 0x60, 0x80);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 1, 0x80, 0x60, 0x18, 0x48);
    *(M2C_UNK *) 0x04000000       = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x300);
    *(M2C_UNK *) 0x04001000       = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1000);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
}
