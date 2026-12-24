/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020a2864();
void func_020af480();
extern M2C_UNK data_ov096_02227e58;

void func_ov096_02225e14(s32 arg0, s32 arg1) {
    func_020b01d8(arg0 + 0x758, arg1);
    func_020a2864(arg0 + 0x204, 9, 0xB, 0, /* extra? */ 0x4CB, /* extra? */ (arg0 + 0x200), /* extra? */ (arg0 + 0x208),
                  /* extra? */ 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227e58));
}
