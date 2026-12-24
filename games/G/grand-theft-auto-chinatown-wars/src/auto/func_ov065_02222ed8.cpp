/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
s32 func_ov065_02222710(...);
void func_ov065_02222ff4(...);
s32 func_ov065_02222ed4(...);
s32 func_020b7774(...);
void func_02002008(...);
s32 func_020be358(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov065_022256d0;
extern M2C_UNK data_ov065_022257ec;

void func_ov065_02222ed8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];

    if (arg2 != 0) {
        func_020a3818(sp28, &data_ov065_022257ec);
        func_ov065_02222ff4(func_ov065_02222710(arg0 + 0x94, arg1), sp28, 0x5A, 1, arg1, 0, M2C_FIELD(arg0, s32 *, 0x880));
        *(s8 *) func_ov065_02222ed4(arg0 + 0x460, arg1) = 1;
        *(s8 *) func_ov065_02222ed4(arg0 + 0x454, arg1) = 0;
        M2C_FIELD(arg0, s32 *, 0x884)                   = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x884) + 1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x894) = (s32) (func_020b7774(M2C_FIELD(arg0, s32 *, 0x88C), M2C_FIELD(arg0, s32 *, 0x890)));
    func_02002008(spC, 3);
    func_020a3818(sp1C, (s32) ((M2C_UNK *) ((s8 *) &data_ov065_022257ec + (0xC * M2C_FIELD(arg0, s32 *, 0x894)))));
    if (func_020be358(&data_021ebfe9, sp1C, spC, 0) == 0) {
        func_020a3818(sp10, (s32) ((M2C_UNK *) ((s8 *) &data_ov065_022257ec + (0xC * M2C_FIELD(arg0, s32 *, 0x894)))));
        func_ov065_02222ff4(func_ov065_02222710(arg0 + 0x94, arg1), sp10,
                            *((M2C_UNK *) ((s8 *) &data_ov065_022256d0 + (M2C_FIELD(arg0, s32 *, 0x894) * 4))), 0, arg1, 0,
                            M2C_FIELD(arg0, s32 *, 0x880));
        *(s8 *) func_ov065_02222ed4(arg0 + 0x460, arg1) = 1;
        *(s8 *) func_ov065_02222ed4(arg0 + 0x454, arg1) = 0;
        M2C_FIELD(arg0, s32 *, 0x884)                   = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x884) + 1));
    }
}
}
