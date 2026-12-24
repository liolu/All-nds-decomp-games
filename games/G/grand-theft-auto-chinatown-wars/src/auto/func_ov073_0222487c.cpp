/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8618(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02231300;

void func_ov073_0222487c(s32 arg0) {
    func_020b8618(arg0 + 0x20, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231300));
}
}
