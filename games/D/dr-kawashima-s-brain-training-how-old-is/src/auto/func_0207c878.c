/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();
s32 func_02052520();
void func_0205234c();
void func_020518c8();
void func_020517e0();
void func_0204ffc0();
s32 func_0206763c();
s32 func_02084ec0();
s32 func_02084e88();
s32 func_02002ff8();
s32 func_020032b8();
void func_02067760();
void func_0205b7b8();
void func_02069488();
void func_020693d8();
void func_0206930c();
s32 func_0207c408();
M2C_UNK func_0204d504();                /* extern */
M2C_UNK func_0204e000();                     /* extern */
s32 func_02069610();           /* extern */
void *func_020867e4(); /* extern */
extern M2C_UNK data_020d455c;
extern M2C_UNK data_020d457c;
extern M2C_UNK data_020d4598;
extern M2C_UNK data_020d45bc;
extern M2C_UNK data_020d45e0;
extern M2C_UNK data_020d45fc;
extern M2C_UNK data_020d4620;
extern M2C_UNK data_020d463c;
extern M2C_UNK data_020d4658;
extern M2C_UNK data_020d4674;
extern M2C_UNK data_020d4698;
extern M2C_UNK data_020d46b4;
extern M2C_UNK data_020d46e4;
extern M2C_UNK data_020d4714;
extern M2C_UNK data_020d4730;
extern M2C_UNK data_020d474c;
extern M2C_UNK data_020d476c;
extern M2C_UNK data_020d478c;
extern M2C_UNK data_020d47b8;
extern s32 data_020dd9fc;
extern s32 data_020dda00;
extern M2C_UNK func_02003fcc;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004670;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d83c;

void func_0207c878(s32 arg0) {
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    s32 temp_r0;

    temp_r1             = *(s32 *) 0x04000000;
    *(s32 *) 0x04000000 = temp_r1 & ~0x1F00;
    if (M2C_FIELD(arg0, s32 *, 0x82C) != 0) {
        var_r0 = func_020516e4(0x170);
        if (var_r0 != 0) {
            var_r0 = func_02052520(var_r0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x850) = var_r0;
        func_0205234c(M2C_FIELD(arg0, s32 *, 0x850));
        M2C_FIELD(arg0, s32 *, 0x740) = -1;
        M2C_FIELD(arg0, s32 *, 0x744) = (s32) M2C_FIELD(arg0, s32 *, 0x740);
        M2C_FIELD(arg0, s32 *, 0x748) = -1;
        M2C_FIELD(arg0, s32 *, 0x74C) = -1;
        func_020518c8(M2C_FIELD(arg0, s32 *, 0x850), 1);
        func_020517e0(M2C_FIELD(arg0, s32 *, 0x850), 0);
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x850), s32 *, 0x16C) = (s32) M2C_FIELD(arg0, s32 *, 0x854);
    } else {
        func_0204ffc0(0, temp_r1, 0x04000000);
        func_0204e000(3);
    }
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = -1;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x810) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x814) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x818) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x81C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x820) = 0xFF;
    *(u16 *) 0x0400000A           = (*(u16 *) 0x0400000A & 0x43) | 0x1E10;
    *(u16 *) 0x0400000C           = (*(u16 *) 0x0400000C & 0x43) | 0x1F18;
    var_r4                        = func_020516e4(0x14);
    if (var_r4 != 0) {
        var_r4 = func_02084ec0(var_r4, func_0206763c(&data_020d455c, -1));
    }
    M2C_FIELD(arg0, s32 *, 0x85C) = var_r4;
    var_r4_2                      = func_020516e4(0xE4);
    if (var_r4_2 != 0) {
        temp_r7  = func_02084e88(M2C_FIELD(arg0, s32 *, 0x85C), M2C_FIELD(arg0, s32 *, 0x6CC));
        temp_r6  = func_02002ff8();
        var_r4_2 = (s32) func_020867e4(var_r4_2, temp_r7, 0x6A, 0xB, 0x5C, 0xAB, 1, 4, temp_r6, func_020032b8(), 8,
                                       M2C_FIELD(arg0, s32 *, 0x83C), 0, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x858)                         = var_r4_2;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x858), s32 *, 0xCC) = (s32) (arg0 + 0x750);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x858), s32 *, 0xD0) = (s32) (arg0 + 0x740);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x858), s32 *, 0xD8) = (s32) (arg0 + 0x748);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x858), s32 *, 0xD4) = (s32) (arg0 + 0x74C);
    if (M2C_FIELD(arg0, s32 *, 0x830) != 0) {
        func_02067760(&data_020d457c, &func_02004730, 0, 0, 0);
        func_02067760(&data_020d4598, &func_02003fcc, 0, 0, 0);
        func_02067760(&data_020d45bc, &func_0204d83c, 0, 0, 0);
        if ((data_020dda00 == 0) && (data_020dd9fc == 0xD)) {
            func_02067760(&data_020d45e0, &func_02004730, 0x100, 0x180, 0x20);
        }
        *(s16 *) 0x05000000 = 0x7FFF;
    } else {
        func_02067760(&data_020d45fc, &func_02004730, 0, 0, 0);
        func_0205b7b8(&func_0204d83c, 0, &func_02003fcc, 0, M2C_FIELD(arg0, s32 *, 0x700), M2C_FIELD(arg0, s32 *, 0x704),
                      &func_02004730, M2C_FIELD(arg0, s32 *, 0x6FC), 0);
    }
    func_02067760(&data_020d4620, &func_02004730, 0, 0x100, 0x20);
    func_02067760(&data_020d463c, &func_02004504, 0, 0, 0);
    func_02067760(&data_020d4658, &func_02004670, 0, 0, 0);
    func_02067760(&data_020d4674, &func_02004504, 0, 0, 0x4000);
    func_02067760(&data_020d4698, &func_02004670, 0, 0, 0x20);
    func_02067760(&data_020d46b4, &func_02004504, 0, 0x6C00, 0x1400);
    func_02067760(&data_020d46e4, &func_02004670, 0x40, 0x40, 0x20);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d4714, &data_020d4730);
    func_020693d8(arg0, 0, 1, &data_020d474c, &data_020d476c);
    func_020693d8(arg0, 0, 2, &data_020d478c, &data_020d47b8);
    func_0206930c(arg0, 0, 2, 0x360);
    var_r2                        = 0;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x708) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x70C) = 0;
    M2C_FIELD(arg0, s32 *, 0x710) = 0;
    M2C_FIELD(arg0, s32 *, 0x714) = 0;
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x834) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 1;
    M2C_FIELD(arg0, s32 *, 0x730) = 0x16;
    M2C_FIELD(arg0, s32 *, 0x734) = 0x12;
    M2C_FIELD(arg0, s32 *, 0x728) = 0xEA;
    M2C_FIELD(arg0, s32 *, 0x72C) = 0;
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    M2C_FIELD(arg0, s32 *, 0x840) = 0;
    M2C_FIELD(arg0, s32 *, 0x844) = 0;
    M2C_FIELD(arg0, s32 *, 0x848) = 0;
    M2C_FIELD(arg0, s32 *, 0x84C) = 0;
    M2C_FIELD(arg0, s32 *, 0x738) = 0;
    do {
        ((struct {
            u8 p[0x750];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0;
        var_r2 += 1;
    } while (var_r2 < 9);
    if (M2C_FIELD(arg0, s32 *, 0x82C) != 0) {
        *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1F00);
        return;
    }
    do {

    } while (func_0207c408(arg0) != 0);
    func_0204d504(func_02069610(M2C_FIELD(arg0, s32 *, 0x840) + 0x38, 0, 0xFF), -0xC);
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1600);
}
