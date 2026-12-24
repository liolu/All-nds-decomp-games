/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a2b10(...);
void func_02016c80(...);
void func_020af480(...);
extern M2C_UNK data_ov070_0222f658;

void func_ov070_0222d0b4(s32 arg0, s8 *arg1) {
    s32 var_r5;

    if (M2C_FIELD(arg1, u8 *, 0x18) != 0) {
        if (func_020a2b10((s32) (arg1 + 0x10)) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        if (var_r5 != func_020a2b10(arg0 + 0xAC)) {
            func_02016c80(arg0 + 0xE8);
            func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f658));
        }
    }
}
}
