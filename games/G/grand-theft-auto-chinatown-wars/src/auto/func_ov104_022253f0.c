/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov104_02225458();
void func_01fff558();
void func_ov104_0222546c();
void func_02002a58();
s32 func_02016cd0();
void func_02016c80();
extern M2C_UNK data_ov104_0222bda0;

void func_ov104_022253f0(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r7;

    if (M2C_FIELD(arg0, u8 *, 0x25) == 0) {
        M2C_FIELD(arg0, u8 *, 0x25) = 1U;
        var_r7                      = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
            var_r4 = arg0 + 0x3C;
            do {
                func_ov104_02225458(var_r4);
                func_01fff558((s32) sp0, arg0, *(PAIR8 *) (&data_ov104_0222bda0));
                func_ov104_0222546c(var_r4, (s32) sp0);
                func_02002a58((s32) sp0);
                var_r7 += 1;
                var_r4 += 0xA4;
            } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
        }
        if (func_02016cd0(arg0 + 0x28) != 0) {
            func_02016c80(arg0 + 0x28);
        }
    }
}
