/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201b4b0();
s32 func_020020b8();
void func_0205b714();
s32 func_0205b6e8();
void func_0205c0d0();
void func_0205ba54(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r1;
    s32 var_r6;
    s32 temp_r7;
    s32 temp_r0;

    func_0201b4b0(arg0, arg1);
    temp_r5 = func_020020b8(arg1, func_020020b8(0x1000, 0x3C000));
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r1 <= -1) {
        return;
    }
    var_r6  = 0;
    temp_r7 = ((struct {
                  u8 p[0xC4];
                  s32 v[1];
              } *) (arg0))
                  ->v[temp_r1];
    if (temp_r7 != 0) {
        func_0205b714(temp_r7, temp_r5);
        if (func_0205b6e8(temp_r7) != 0) {
            var_r6 = 1;
        }
    }
    temp_r0 = ((struct {
                  u8 p[0xDC];
                  s32 v[1];
              } *) (arg0))
                  ->v[M2C_FIELD(arg0, s32 *, 0xC0)];
    if (temp_r0 != 0) {
        func_0205b714(temp_r0, temp_r5);
    }
    if (var_r6 == 0) {
        return;
    }
    func_0205c0d0(arg0, 0, 1);
}
