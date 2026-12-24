/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 w[4];
} Copy16;
void func_02067760();
s32 func_0206763c();
s32 func_02002ff8();
s32 func_02007618();
s32 func_020516a0();
s32 func_020061bc();
void func_02051644();
void func_02004730();
s32 func_02002fd8();
void func_020046d0();
void func_02067854();
void func_02069488();
void func_020693d8();
void func_02030b5c();
M2C_UNK func_0204d318();
M2C_UNK func_0204d394();
M2C_UNK func_0204d504();
M2C_UNK func_0204d580();
M2C_UNK func_0204d720();
M2C_UNK func_0204d8a0();
extern M2C_UNK data_020c8b98;
extern M2C_UNK data_020c8b9c;
extern s32 data_020cb184;
extern M2C_UNK data_020cbce8;
extern M2C_UNK data_020cbd08;
extern M2C_UNK data_020cbd2c;
extern M2C_UNK data_020cbd4c;
extern M2C_UNK data_020cbd6c;
extern M2C_UNK data_020cbd88;
extern M2C_UNK data_020cbda8;
extern M2C_UNK data_020cbdcc;
extern M2C_UNK data_020cbdec;
extern M2C_UNK data_020cbe0c;
extern M2C_UNK data_020cbe30;
extern M2C_UNK data_020cbe54;
extern M2C_UNK data_020cbe74;
extern M2C_UNK data_020da7a8;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
void func_020317c0(s32 arg0, s32 arg1) {
    s32 sp4[6];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_lr;
    s32 var_lr_2;
    s32 var_r3_2;
    s32 var_r3;
    s32 var_ip_2;
    *((s32 *) (0x10 + ((s8 *) arg0))) = arg1;
    if (arg1 == 0) {
        *((s32 *) (((s8 *) arg0) + 0x310)) = 0;
        *((s32 *) 0x04000000)              = ((*((s32 *) 0x04000000)) & (~0x1F00)) | 0x1300;
    } else {
        *((s32 *) (((s8 *) arg0) + 0x310)) = 1;
        *((s32 *) 0x04001000)              = ((*((s32 *) 0x04001000)) & (~0x1F00)) | 0x1300;
    }
    if ((*((s32 *) (((s8 *) arg0) + 0x10))) == 0) {
        func_02067760(&data_020cbce8, &func_02004504, 0, 0, 0);
        func_02067760(func_0206763c(&data_020cbd08, -1), &func_02004504, 0, 0x5000, 0);
        func_02067760(&data_020cbd2c, &func_02004670, 0, 0, 0);
        func_0204d580(0, 0);
        func_02067760(&data_020cbd4c, func_02004730, 0, 0, 0);
        func_02067760(&data_020cbd6c, func_02004730, 0x1E0, 0x1E0, 0x20);
        func_02007618(data_020cb184, func_02002ff8(), 0, 0x8000);
        func_0204d504(0x29, 0xD8);
        temp_r4 = func_020516a0(0x800);
        var_lr  = 0;
        var_r3  = 0;
        do {
            var_r3_2 = 0;
        loop_6:
            temp_r0 = var_r3_2 + var_r3;

            var_r3_2 += 1;
            *((s16 *) (((s8 *) temp_r4) + (temp_r0 * 2))) = temp_r0 | 0xF000;
            if (var_r3_2 < 0x20) {
                goto loop_6;
            }
            var_lr += 1;
            var_r3 += 0x20;
        } while (var_lr < 0x20);
        func_020061bc(temp_r4, 0x800);
        func_0204d8a0(temp_r4, 0, 0x800);
        func_02051644(temp_r4);
        *((u16 *) (((s8 *) sp4) + 0)) = *((u16 *) (((s8 *) (&data_020c8b9c)) + 0));
        *((u16 *) (((s8 *) sp4) + 2)) = *((u16 *) (((s8 *) (&data_020c8b9c)) + 2));
        func_02004730(sp4, 0, 4);
    } else {
        func_02067760(&data_020cbd88, &func_020044ac, 0, 0, 0);
        func_02067760(func_0206763c(&data_020cbda8, -1), &func_020044ac, 0, 0x5000, 0);
        func_02067760(&data_020cbdcc, &func_02004610, 0, 0, 0);
        func_0204d394(0, 0);
        func_02067760(&data_020cbdec, func_020046d0, 0, 0, 0);
        func_02007618(data_020cb184, func_02002fd8(), 0, 0x8000);
        func_0204d318(0x29, 0xD8);
        temp_r4_2 = func_020516a0(0x800);
        var_lr_2  = 0;
        var_r3_2  = 0;
        do {
            var_ip_2 = 0;
        loop_11:
            temp_r0_2 = var_ip_2 + var_r3_2;

            var_ip_2 += 1;
            *((s16 *) (((s8 *) temp_r4_2) + (temp_r0_2 * 2))) = temp_r0_2 | 0xF000;
            if (var_ip_2 < 0x20) {
                goto loop_11;
            }
            var_lr_2 += 1;
            var_r3_2 += 0x20;
        } while (var_lr_2 < 0x20);
        func_020061bc(temp_r4_2, 0x800);
        func_0204d720(temp_r4_2, 0, 0x800);
        func_02051644(temp_r4_2);
        *((u16 *) (((s8 *) (&sp4[1])) + 0)) = *((u16 *) (((s8 *) (&data_020c8b98)) + 0));
        *((u16 *) (((s8 *) (&sp4[1])) + 2)) = *((u16 *) (((s8 *) (&data_020c8b98)) + 2));
        func_020046d0(&sp4[1], 0, 4);
    }
    func_02067854(&data_020cbe0c, 0, arg0 + 0x40, 0x10);
    func_02067854(&data_020cbe30, 0, arg0 + 0x60, 0x10);
    func_02069488(arg0 + 0x80);
    func_020693d8(arg0 + 0x80, *((s32 *) (((s8 *) arg0) + 0x310)), 0, &data_020cbe54, &data_020cbe74);
    func_02030b5c(arg0);
    *((Copy16 *) (&sp4[2]))           = *((Copy16 *) (&data_020da7a8));
    *((s32 *) (((s8 *) arg0) + 0))    = *((s32 *) (((s8 *) (&sp4[2])) + 0));
    *((s32 *) (((s8 *) arg0) + 4))    = *((s32 *) (((s8 *) (&sp4[2])) + 4));
    *((s32 *) (((s8 *) arg0) + 8))    = *((s32 *) (((s8 *) (&sp4[2])) + 8));
    *((s32 *) (((s8 *) arg0) + 0xC))  = *((s32 *) (((s8 *) (&sp4[2])) + 12));
    *((s32 *) (((s8 *) arg0) + 0x1C)) = 0;
}
