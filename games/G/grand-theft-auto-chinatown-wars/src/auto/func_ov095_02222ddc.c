/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov095_02222e3c();
void func_ov095_02222f50();
s32 func_020a74d8();
s32 func_020a7508();
void func_020a6ff0();
void func_020a72ac();
void func_020af480();
extern M2C_UNK data_ov095_02228f38;

void func_ov095_02222ddc(s32 arg0) {
    s32 temp_r0;

    func_020af454(arg0);
    func_ov095_02222e3c(arg0 + 0x70);
    func_ov095_02222f50(arg0 + 0x70);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a7508(arg0 + 0x1C) != 0) {
            func_020a6ff0(arg0 + 0x1C);
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r0 == 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        if (temp_r0 != 3) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228f38));
        }
    }
}
