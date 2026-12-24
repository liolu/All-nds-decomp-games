/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 _s32_div_f();
void func_ov012_022224b4();
void func_020af480();
extern M2C_UNK data_ov012_02224458;

void func_ov012_02222478(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x594) = (s32) (0x64 * M2C_FIELD(arg0, s32 *, 0x594));
    M2C_FIELD(arg0, s32 *, 0x594) = _s32_div_f(M2C_FIELD(arg0, s32 *, 0x594), 0x3E8);
    func_ov012_022224b4((s32) (arg0 + 0xB8), M2C_FIELD(arg0, s32 *, 0x594));
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_02224458));
}
