/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7be4();
s32 func_020a77c0();
void func_020af480();
void func_020b7cc0();
extern M2C_UNK data_ov060_02228cd8;
extern M2C_UNK data_ov060_02228f48;
extern M2C_UNK data_ov060_02228f50;

void func_ov060_02223b40(s32 arg0) {
    s32 var_r1;

    if (func_020b7be4(arg0 + 0x30) <= 0x73) {
        if (func_020a77c0(arg0 + 0x30) == 8) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228cd8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228f50));
        return;
    }
    if ((func_020a77c0(arg0 + 0x30) == 8) && (func_020b7be4(arg0 + 0x30) <= (s32) (M2C_FIELD(arg0, s32 *, 0x78) - 2))) {
        var_r1 = func_020b7be4(arg0 + 0x30) - 0x1E;
        if (var_r1 < 0x73) {
            var_r1 = 0x73;
        }
        func_020b7cc0(arg0 + 0x30, var_r1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228f48));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x78) = func_020b7be4(arg0 + 0x30);
}
