/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov082_022282b0;

void func_ov082_022276e0(s32 arg0, s8 arg1) {
    func_020af454(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x36) == 0) {
        M2C_FIELD(arg0, s8 *, 0x35) = arg1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov082_022282b0));
    }
}
