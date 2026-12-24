/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a83c8();
s32 func_020a4e98();
void func_ov013_02220cf0();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov013_02228f60;
extern M2C_UNK data_ov013_02229268;

void func_ov013_02220c54(void *arg0) {
    s32 spC[2];
    s32 sp4[2];

    if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x1E) == 0) && (func_020a83c8(&data_021ec7a8) == 0)) {
            if (func_020a4e98(&data_ov000_02217fe0, 0x132, 1, 0x12C, 1) != 0) {
                M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
                func_ov013_02220cf0(arg0);
                return;
            }
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov013_02228f60));
            func_020b61e8(&data_021ebfe2, 0xA, spC);
            func_02002a58(spC);
            return;
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov013_02229268));
        func_020b61e8(&data_021ebfe2, 0x3C, sp4);
        func_02002a58(sp4);
        return;
    }
    func_ov013_02220cf0(arg0);
}
