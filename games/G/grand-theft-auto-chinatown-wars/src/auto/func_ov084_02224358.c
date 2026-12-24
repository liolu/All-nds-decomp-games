/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov084_02224378();
void func_020af480();
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov084_02225af8;

void func_ov084_02224358(s32 arg0) {
    func_ov084_02224378((s32) &data_ov000_02217e78);
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225af8));
}
