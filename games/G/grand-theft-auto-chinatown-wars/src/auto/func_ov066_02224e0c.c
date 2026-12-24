/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov066_02223c50();
void func_020ac32c();
void func_020ace88();
void func_020af480();
extern M2C_UNK data_ov066_02227998;

void func_ov066_02224e0c(s32 arg0) {
    if (func_ov066_02223c50(arg0) != 0) {
        func_020ac32c(arg0 + 0x1C, 1, 0);
        func_020ace88(arg0 + 0x1C, 0xD);
        func_020af480(arg0, *(PAIR8 *) (&data_ov066_02227998));
    }
}
