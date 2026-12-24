/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_ov000_0221228c();
void func_020af480();
extern M2C_UNK data_ov000_0221674c;
extern M2C_UNK data_ov000_022170e0;

void func_ov000_02212260(s32 arg0) {
    func_02016cf0(arg0, (s32) &data_ov000_022170e0);
    M2C_FIELD(arg0, s32 *, 0x620) = 0;
    func_ov000_0221228c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_0221674c));
}
