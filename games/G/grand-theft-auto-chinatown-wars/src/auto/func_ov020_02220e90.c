/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a6f30();
void func_020af480();
void func_ov020_022215fc();
extern M2C_UNK data_ov020_02227900;

void func_ov020_02220e90(s32 arg0) {
    if (func_020a6f30(arg0 + 0x30) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227900));
        return;
    }
    func_ov020_022215fc(arg0);
}
