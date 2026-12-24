/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov082_02222594();
s32 func_020a74d8();
void func_020a72ac();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_ov082_022281f8;
extern M2C_UNK data_ov082_02228980;

void func_ov082_02222558(s32 arg0) {
    func_ov082_02222594((s32) &data_ov082_02228980);
    if (func_020a74d8(arg0 + 0x84) != 0) {
        func_020a72ac(arg0 + 0x84, 0);
    }
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_022281f8));
}
