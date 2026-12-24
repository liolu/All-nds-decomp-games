/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02016cd0();
void func_02016c80();
void func_020af480();
s32 func_ov098_02224154();
s32 func_ov098_02224210();
s32 func_020b780c();
void func_ov098_02224234();
extern M2C_UNK data_ov098_0222e080;
extern M2C_UNK data_ov098_0222e7e0;

void func_ov098_02224188(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (M2C_FIELD(arg0, s32 *, 0xF8) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xF8) >= (s32) M2C_FIELD(arg0, s32 *, 0xF4)) {
        if (func_02016cd0(arg0 + 0xFC) != 0) {
            func_02016c80(arg0 + 0xFC);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e7e0));
        return;
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        if (func_ov098_02224210(func_ov098_02224154(temp_r4, var_r5)) != 0) {
            temp_r6 = func_ov098_02224154(temp_r4, var_r5);
            func_ov098_02224234(temp_r6, func_020b780c(0x50));
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e080));
}
