/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020184a4();
s32 func_02136ea8();
void func_020185a8();
s32 func_02018580();
void func_02018450();
void func_02148c30();
void func_02018480();
void func_020184bc();
extern M2C_UNK data_021715d0;
extern s32 data_0217194c;
extern M2C_UNK data_02171d00;
extern M2C_UNK func_02018464;
void func_0201b12c(char arg0, s32 arg1, s32 arg2) {
    s32 sp24[8];
    s32 sp4[8];
    s32 temp_r6;
    s32 sp0;
    u32 var_r5;
    sp0 = arg0;
    func_020184a4((s32) sp24, 0x200);
    func_02136ea8(arg1, *((s32 *) (((s8 *) sp24) + 8)), arg2);
    func_020185a8((s32) sp24);
    var_r5 = 0;
    if (var_r5 < ((u32) (*((u16 *) (((s8 *) sp4) + 0x22))))) {
        do {
            temp_r6 = func_02018580((s32) sp24);
            if (!(1 & data_0217194c)) {
                func_02018450((s32) (&data_02171d00));
                func_02148c30((s32) (&data_02171d00), (s32) (&func_02018464), (s32) (&data_021715d0));
                data_0217194c |= 1;
            }
            *((s32 *) sp4) = *((s32 *) (((s8 *) sp24) + 4));
            func_02018480((s32) (&data_02171d00), sp0, temp_r6, (s32) sp4);
            var_r5 += 1;
        } while (((u32) (*((u16 *) (((s8 *) sp4) + 0x22)))) > var_r5);
    }
    func_020184bc((s32) sp24);
}
