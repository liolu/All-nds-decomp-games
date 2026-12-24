/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020b2650();
void func_020a6cf8();
s32 func_020b2308();
void func_02001ff8();
void func_020b25ac();
s32 func_ov000_0220a1cc();
void func_ov000_0220a268();
s32 func_020bfc3c();
void func_ov000_0220a2f0();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221689c;
void func_ov000_0220a0d8(s32 arg0) {
    s32 sp20[3];
    s8 *new_var;
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r6;
    func_020af454(arg0);
    if (((*((u8 *) (((s8 *) arg0) + 0x864))) == 0) && (func_020b2650(arg0 + 0x20) == 0)) {
        func_020a6cf8(sp20, &data_021ec67c);
        var_r6  = 0;
        new_var = (s8 *) arg0;
    loop_3:
        if (((func_020b2308((arg0 + 0xD8) + (0x5C * (*((s32 *) (new_var + 0x86C))))) == 2) ||
             (func_020b2308((arg0 + 0xD8) + (0x5C * (*((s32 *) (new_var + 0x86C))))) == 1)) &&
            ((func_02001ff8(sp14, sp20), func_020b25ac(sp8, (arg0 + 0xD8) + (0x5C * (*((s32 *) (new_var + 0x86C))))),
              func_ov000_0220a1cc(arg0, sp14, sp8) != 0))) {
            temp_r2 = *((s32 *) (new_var + 0x86C));
            func_ov000_0220a268(arg0 + 0x20, (arg0 + 0xD8) + (0x5C * temp_r2), temp_r2);
        } else {
            var_r6 += 1;
            *((s32 *) (((s8 *) arg0) + 0x86C)) = ((*((s32 *) (((s8 *) arg0) + 0x86C))) + 1) % (*((s32 *) (new_var + 0x1C)));
            if (var_r6 < 5) {
                goto loop_3;
            }
        }
    }
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_ov000_0220a2f0(arg0, 1, 0);
    }
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov000_0221689c)));
    func_020b61e8(&data_021ebfe2, 7, sp0);
    func_02002a58(sp0);
}
