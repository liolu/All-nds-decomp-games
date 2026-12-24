/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020af454();
extern M2C_UNK data_ov020_02227590;
extern M2C_UNK data_ov020_02227598;

void func_ov020_022247a0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x27C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x27C) = arg1;
        if (arg1 == 1) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov020_02227598));
            return;
        }
        if (arg1 == 2) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov020_02227590));
            return;
        }
        func_020af454((s32) arg0);
    }
}
