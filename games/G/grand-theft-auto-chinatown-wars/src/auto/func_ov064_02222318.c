/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a6f30();
void func_ov064_02222080();
void func_020af480();
extern M2C_UNK data_ov064_022262e8;

void func_ov064_02222318(s32 arg0) {
    if (func_020a6f30(arg0 + 0x24) != 0) {
        func_ov064_02222080(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022262e8));
}
