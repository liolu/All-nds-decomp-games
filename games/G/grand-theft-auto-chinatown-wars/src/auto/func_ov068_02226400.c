/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aabfc();
void func_020af480();
extern M2C_UNK data_ov068_0222be80;

void func_ov068_02226400(s32 arg0) {
    func_020aabfc(arg0 + 0x28, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222be80));
}
