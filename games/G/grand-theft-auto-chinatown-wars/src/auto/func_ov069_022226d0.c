/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020b7be4();
void func_020af454();
void func_020b8618();
void func_020af480();
void func_020ac32c();
void func_020ace88();
void func_020b7d30();
extern M2C_UNK data_ov069_02227b28;

void func_ov069_022226d0(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a6f30(arg0 + 0x60) != 0)) {
        if (func_020b7be4(arg0 + 0x60) < 0xA0) {
            func_020af454(arg0);
            func_020b8618(arg0 + 0x60, 0);
            M2C_FIELD(arg0, s8 *, 0x1E) = 0;
            func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227b28));
            return;
        }
        if (func_020a74d8(arg0 + 0x50) != 0) {
            func_020ac32c(arg0 + 0x50, 1, 0);
            func_020ace88(arg0 + 0x50, 0xD);
        }
        if (func_020a74d8(arg0 + 0x48) != 0) {
            func_020ac32c(arg0 + 0x48, 1, 0);
            func_020ace88(arg0 + 0x48, 0xD);
        }
        func_020b7d30(arg0 + 0x60, 0x14);
    }
}
