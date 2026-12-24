/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b7cc0();
void func_020af480();
extern M2C_UNK data_ov078_02231790;

void func_ov078_02225330(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7cc0(arg0 + 0x1C, 5);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231790));
}
