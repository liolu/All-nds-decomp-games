/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov096_02227f38;
extern M2C_UNK data_ov096_02227f40;

void func_ov096_02223b3c(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
    if (M2C_FIELD(arg0, s32 *, 0xD4) == 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227f40));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227f38));
}
