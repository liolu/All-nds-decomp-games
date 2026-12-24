/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001498();
s32 func_0200e24c();
s32 func_0200e1a4();
void func_0200d844();
extern M2C_UNK data_02154c48;
extern M2C_UNK data_021753b0;
extern M2C_UNK data_027e0130;
extern M2C_UNK func_0200d950;
void func_0200d9e4(void *arg0, unsigned int arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r2;
    u32 temp_r1;
    unsigned int new_var;
    u32 temp_r1_2;
    sp0 = arg1;
    if ((*((u16 *) (((s8 *) arg0) + 8))) == 0) {
        func_02001498((s32) (&data_027e0130), arg2);
        return;
    }
    *((s32 *) (((s8 *) arg0) + 0xC)) = arg2;
    temp_r1                          = ((u32) ((*((u16 *) (((s8 *) arg2) + 0))) << 0x11)) >> 0x11;
    if ((0 != temp_r1) && ((*((s32 *) (((s8 *) arg0) + 0x14))) == 0)) {
        temp_r2 = 0x10;
        if ((((u32) (0x1C000000 & ((*((u16 *) (((s8 *) arg2) + 2))) << 0x10))) >> 0x1A) == 2) {
            temp_r2 = 8;
        }
        *((s32 *) (((s8 *) arg0) + 0x14)) = func_0200e24c((s32) (&data_021753b0), temp_r1 * 2, temp_r2);
    }
    temp_r2   = (*((u16 *) (((s8 *) arg2) + 2))) << 0x10;
    temp_r1_2 = ((u32) (temp_r2 & 0x1C000000)) >> 0x1A;
    if ((temp_r1_2 != 5) && ((*((s32 *) (((s8 *) arg0) + 0x10))) == 0)) {
        new_var = 0x1C000000U >> 3;
        *((s32 *) (((s8 *) arg0) + 0x10)) =
            func_0200e1a4((s32) (&data_021753b0), (s32) (((u32) (((8 << (((u32) (temp_r2 & new_var)) >> 0x17)) *
                                                                  (8 << (((u32) ((0x1C000000U >> 6) & temp_r2)) >> 0x14))) *
                                                                 (*((u8 *) (((s8 *) (&data_02154c48)) + temp_r1_2))))) >>
                                                         3));
    }
    func_0200d844((s32) arg0, arg2, (s32) (&func_0200d950), sp0);
}
