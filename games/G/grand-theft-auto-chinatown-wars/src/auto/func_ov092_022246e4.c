/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020af480();
extern M2C_UNK data_ov092_02226268;

void func_ov092_022246e4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x958) = 3;
    if ((func_020a74d8(arg0 + 0x928) != 0) && (func_020a6f30(arg0 + 0x928) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x958) = 2;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226268));
}
