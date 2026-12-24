/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80(...);
void func_020af480(...);
void func_020af454(...);
extern M2C_UNK data_ov073_02231070;

void func_ov073_02226ccc(s8 *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        func_02016c80((s32) (arg0 + 0x44));
    }
    temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r0);
    if (temp_r0 < 0xC) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231070));
        return;
    }
    func_020af454((s32) arg0);
}
}
