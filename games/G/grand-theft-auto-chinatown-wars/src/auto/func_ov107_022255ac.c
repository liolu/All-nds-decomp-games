/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov107_022255d0();
void func_020af480();
extern M2C_UNK data_ov107_0222c8e0;

void func_ov107_022255ac(s32 arg0) {
    func_ov107_022255d0(arg0 + 0x1C);
    func_ov107_022255d0(arg0 + 0x64);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c8e0));
}
