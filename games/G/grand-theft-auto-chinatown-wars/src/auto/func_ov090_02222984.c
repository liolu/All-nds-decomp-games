/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6cf8();
s32 func_ov090_0222636c();
s32 func_ov090_02222f68();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227c10;

void func_ov090_02222984(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r0;

    func_020a6cf8(sp8, arg0 + 0x1C);
    temp_r0 = func_ov090_0222636c(sp8, 0);
    if ((temp_r0 == -1) || (func_ov090_02222f68(arg0, temp_r0) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x128) = (s32) (M2C_FIELD(arg0, s32 *, 0x128) + 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227c10));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
