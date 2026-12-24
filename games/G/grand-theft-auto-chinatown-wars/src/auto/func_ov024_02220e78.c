/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov024_02220ed8();
void func_ov024_02220f04();
void func_ov024_02220edc();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov024_02226670;

void func_ov024_02220e78(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        temp_r2 = func_ov024_02220ed8(arg0 + 0x20) - 0xC;
        if (temp_r2 <= 0x10) {
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            func_ov024_02220f04(arg0);
            return;
        }
        func_ov024_02220edc(arg0 + 0x20, 9, temp_r2);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226670));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
