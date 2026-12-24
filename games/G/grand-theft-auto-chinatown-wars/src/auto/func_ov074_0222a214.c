/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8dc8();
void func_020af480();
extern M2C_UNK data_ov074_0222e6a8;

void func_ov074_0222a214(s32 arg0) {
    func_020b8dc8(arg0 + 0x204);
    func_020b8dc8(arg0 + 0x20C);
    func_020b8dc8(arg0 + 0x214);
    func_020b8dc8(arg0 + 0x21C);
    func_020b8dc8(arg0 + 0x224);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e6a8));
}
