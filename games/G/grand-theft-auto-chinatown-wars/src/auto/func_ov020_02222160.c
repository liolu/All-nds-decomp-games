/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov020_02222198();
s32 func_ov020_022228e4();
void func_020af480();
extern M2C_UNK data_ov020_02227350;
extern M2C_UNK data_ov020_022276b8;

void func_ov020_02222160(s32 arg0) {
    if ((func_ov020_02222198(0x32) != 0) && (func_ov020_022228e4(arg0) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227350));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_022276b8));
}
