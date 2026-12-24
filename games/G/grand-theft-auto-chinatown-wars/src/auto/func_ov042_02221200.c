/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020af454();
void func_020ac7d0();
extern M2C_UNK data_ov042_02225e10;

void func_ov042_02221200(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov042_02225e10));
        return;
    }
    func_020af454(arg0);
    func_020ac7d0(arg0 + 0x30, 0x100000, 0);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
