/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200446c();
void func_02148adc();
s32 func_02028df0();
void func_020990a8();
void func_020990b4();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021e0cf4;
extern M2C_UNK func_02003e30;
extern M2C_UNK func_02099088;
void *func_02099010(void *arg0) {
    u16 *new_var;
    s32 new_var2;
    *((s32 *) (((s8 *) arg0) + 0)) = 0;
    new_var                        = &(*((u16 *) (((s8 *) arg0) + 4)));
    new_var2                       = (s32) arg0;
    *((u16 *) (((s8 *) arg0) + 4)) = 0xFFFFU;
    if ((*((u16 *) (((s8 *) arg0) + 4))) != 0xFFFF) {
        func_0200446c((s32) (&data_021726e0), (s32) (*new_var));
    }
    func_02148adc((s32) (arg0 + 6), 2, 2, (s32) (&func_02099088), &func_02003e30);
    *((s16 *) (0xA + ((s8 *) arg0)))  = 0;
    *((s32 *) (((s8 *) arg0) + 0xC))  = 0;
    *((s16 *) (((s8 *) arg0) + 0x10)) = 0;
    *((s8 *) (((s8 *) arg0) + 0x12))  = -1;
    *((s8 *) (((s8 *) arg0) + 0x13))  = 0;
    *((s8 *) (((s8 *) arg0) + 0x14))  = 0;
    *((u8 *) (((s8 *) arg0) + 0x15))  = (u8) func_02028df0((s32) (&data_021e0cf4));
    *((u8 *) (((s8 *) arg0) + 0x16))  = (u8) (*((u8 *) (((s8 *) arg0) + 0x15)));
    *((s8 *) (((s8 *) arg0) + 0x17))  = 1;
    *((s8 *) (((s8 *) arg0) + 0x18))  = 0;
    *((s8 *) (((s8 *) arg0) + 0x19))  = 1;
    func_020990a8((s32) arg0);
    func_020990b4(new_var2);
    return arg0;
}
