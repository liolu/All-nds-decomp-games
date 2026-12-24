/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov101_02224a54();
void func_ov101_022272dc();
void func_ov101_02227c34();
void func_020af480();
extern M2C_UNK data_ov101_0222c080;

void func_ov101_02227bf0(s32 arg0) {
    func_ov101_02224a54(arg0 + 0x460);
    func_ov101_022272dc(arg0 + 0x18B8);
    func_ov101_02227c34(arg0 + 0x490, 0xA, 0xF, 5, /* extra? */ 8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c080));
}
