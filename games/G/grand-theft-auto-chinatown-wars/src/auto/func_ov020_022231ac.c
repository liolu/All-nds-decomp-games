/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abe24();
void func_020ac7d0();
s32 func_ov020_02222198();
s32 func_ov020_022228e4();
void func_020af480();
extern M2C_UNK data_ov020_02227318;
extern M2C_UNK data_ov020_02227320;

void func_ov020_022231ac(s32 arg0, s32 arg1) {
    func_020abe24(arg0 + 0x1C, arg1, 1, 1);
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    if ((func_ov020_02222198(0x19) != 0) && (func_ov020_022228e4(arg0) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227320));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227318));
}
