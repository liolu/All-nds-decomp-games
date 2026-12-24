/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020b7774();
void func_ov083_02226d94();
void func_ov083_02226dac();
void func_020af480();
extern M2C_UNK data_ov083_0222dcd8;

void func_ov083_02226c54(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_020b7774(0, 0x65) < 0xA) {
            func_ov083_02226d94(arg0);
        } else {
            func_ov083_02226dac(arg0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dcd8));
    }
}
