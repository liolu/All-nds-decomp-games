/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0206bc3c();
void func_02031464();
void func_02031a64();
void func_01ffebc8();
void func_0206bd54();
void func_02044fb4();
void func_020555a0();
void func_02055250();
void func_020587ec();
void func_020529d0();
M2C_UNK func_01ffebd8();                         /* extern */
s32 func_020565f4();                       /* extern */
extern M2C_UNK data_02093ac0;
extern M2C_UNK data_02093cd4;
extern s32 data_021c1500;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c163c;

s32 func_02044fd8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 spC;
    s32 sp8;

    func_0206bc3c(&data_021c163c, 6, 1);
    func_02031464(&data_02093ac0, 0);
    func_02031a64(&data_02093cd4);
    func_01ffebc8();
    func_0206bd54(&data_021c163c, 1);
    func_01ffebc8();
    func_02044fb4(arg0);
    func_020555a0(&data_021c1518);
    func_02055250(&data_021c1518);
    sp8 = 0;
    spC = 0;
    if (func_020565f4(&data_021c1518) != 0) {
        func_020587ec(func_020565f4(&data_021c1518), &spC, &sp8);
    }
    func_020529d0(data_021c1500, arg1, spC, sp8, 1, arg2);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r0 != 0) {
        var_r6 = 0;
        var_r7 = 1;
        goto check;
loop_6:
        func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
check:
        if (M2C_FIELD((u8 *) data_021c1500 + 0x3000, s32 *, 0x108) == 2) {
            var_r0 = var_r7;
        } else {
            var_r0 = var_r6;
        }
        if (var_r0 == 0) {
            goto loop_6;
        }
        return var_r0;
    }
    return temp_r0;
}
