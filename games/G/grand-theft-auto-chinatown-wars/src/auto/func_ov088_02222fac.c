/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020b7be4();
void func_ov088_02222ff4();
void func_020af480();
extern M2C_UNK data_ov088_0222acf8;

void func_ov088_02222fac(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x58) == 0) {
        if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
            if (func_020b7be4(arg0 + 0x2C) < 0x32) {
                func_ov088_02222ff4(arg0);
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222acf8));
        }
    }
}
