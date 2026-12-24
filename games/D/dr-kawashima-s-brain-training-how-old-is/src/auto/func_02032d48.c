/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204e000();
s32 func_0200302c();
s32 func_02007618();
void func_02069488();
void func_020693d8();
void func_0206a7bc();
void func_02032c90();
void func_020317c0();
s32 func_02030d2c();
void func_02032464();
void func_020308a0();
s32 func_020516a0();
void func_02067854();
void func_020046d0();
void func_02051644();
void func_020044ac();
void func_02004610();
M2C_UNK func_0204ffc0();
M2C_UNK *func_0206763c();
M2C_UNK func_02067760(M2C_UNK *, void (*)(s32, s32, s32), M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0206acf4();
extern M2C_UNK data_020c8bac;
extern s32 data_020cb184;
extern M2C_UNK data_020cc004;
extern M2C_UNK data_020cc024;
extern M2C_UNK data_020cc048;
extern M2C_UNK data_020cc068;
extern M2C_UNK data_020cc088;
extern M2C_UNK data_020cc0a8;
extern M2C_UNK data_020cc0c8;
s32 func_02032d48(unsigned long arg0, s32 arg1) {
    s8 *new_var;
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r5;
    func_0204e000(3, arg1);
    func_0204ffc0(0);
    *((s32 *) 0x04000000) &= 0xFFCFFFEF;
    *((s32 *) 0x04001000) &= 0xFFCFFFEF;
    func_02007618(data_020cb184, func_0200302c(), 0, 0x8000);
    func_02067760(&data_020cc004, func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cc024, -1), func_020044ac, 0, 0x6000, 0);
    func_02067760(&data_020cc048, func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cc068, &data_020cc088);
    func_0206acf4(arg0 + 0x718);
    func_0206a7bc(arg0 + 0x718, 0, 0, 0x48, 0x38, 0x50, 0x50);
    func_02032c90(arg0);
    func_020317c0(arg0 + 0x290, 0);
    *((s32 *) (((s8 *) arg0) + 0x2AC)) = 1;
    *((s32 *) (((s8 *) arg0) + 0xB68)) =
        func_02030d2c(arg0 + 0x290, (*((s32 *) (((s8 *) arg0) + 0xB58))) + 0x7D0, *((s32 *) (((s8 *) arg0) + 0xB5C)), 1);
    func_02032464(arg0);
    func_020308a0(arg0 + 0x290, 1);
    *((s32 *) (((s8 *) arg0) + 0xB38)) =
        (s32) (*((s32 *) (((s8 *) ((((*((s32 *) (((s8 *) arg0) + 0xB50))) - 1) * 0xC) + arg0)) + 0x5A4)));
    *((s16 *) (((s8 *) arg0) + 0xB40)) =
        (s16) ((*((s16 *) (((s8 *) ((((*((s32 *) ((new_var = (s8 *) arg0) + 0xB50))) - 1) * 0xC) + arg0)) + 0x5AC))) * 4);
    *((s16 *) (new_var + 0xB42)) =
        (s16) ((*((s16 *) (((s8 *) ((((*((s32 *) (new_var + 0xB50))) - 1) * 0xC) + arg0)) + 0x5AE))) * 4);
    *((u16 *) (((s8 *) spC) + 0)) = *((u16 *) (((s8 *) (&data_020c8bac)) + 0));
    *((u16 *) (((s8 *) spC) + 2)) = *((u16 *) (((s8 *) (&data_020c8bac)) + 2));
    temp_r5                       = func_020516a0(0x60, (s32) (*((u16 *) (((s8 *) (&data_020c8bac)) + 2))),
                                                  (s32) (*((u16 *) (((s8 *) (&data_020c8bac)) + 0))), &data_020c8bac);
    func_02067760(&data_020cc0a8, func_020046d0, 0, 0, 0);
    func_02067854(&data_020cc0c8, 0x20, temp_r5, 0x60);
    if ((*((u32 *) (new_var + 0xB64))) == 6) {
        func_020046d0(temp_r5 + 0x20, 0x60, 0x20);
    } else {
        func_020046d0(temp_r5, 0x60, 0x20);
    }
    if ((*((u32 *) (((s8 *) arg0) + 0xB64))) == 5) {
        func_020046d0(temp_r5 + 0x20, 0x20, 0x20);
    }
    if ((*((u32 *) (((s8 *) arg0) + 0xB64))) == 6) {
        func_020046d0(temp_r5 + 0x40, 0x20, 0x20);
    }
    if (((u32) (*((u32 *) (new_var + 0xB64)))) < 4U) {
        func_020046d0(temp_r5, 0x40, 0x20);
    }
    if ((*((u32 *) (new_var + 0xB64))) == 5) {
        func_020046d0(temp_r5 + 0x40, 0x40, 0x20);
    }
    func_020046d0(spC, 0, 2);
    func_02051644(temp_r5);
    temp_r0                   = ((*((M2C_UNK *) 0x04001000)) & (~0x1F00)) | 0x1100;
    *((M2C_UNK *) 0x04001000) = temp_r0;
    return temp_r0;
}
