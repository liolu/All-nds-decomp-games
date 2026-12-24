/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov057_022239fc();
void func_020af480();
extern M2C_UNK data_ov057_0222a928;
extern M2C_UNK data_ov057_0222b1c0;

void func_ov057_022239dc(s32 arg0) {
    func_ov057_022239fc((s32) &data_ov057_0222b1c0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a928));
}
