/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ac0cc();
void func_020af454();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc58;

void func_ov083_0222aa88(s32 arg0) {
    if (func_020ac0cc((s32) &data_021ec67c, 1) != 3) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s32 *, 0x1AEC) = 3;
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dc58));
    }
}
