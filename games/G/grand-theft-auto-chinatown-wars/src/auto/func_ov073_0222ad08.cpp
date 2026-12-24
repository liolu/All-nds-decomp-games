/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov073_0222ad2c(...);
void func_020af480(...);
extern M2C_UNK data_ov073_022314e0;

void func_ov073_0222ad08(s32 arg0) {
    func_ov073_0222ad2c(arg0 + 0x7CC, 5);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022314e0));
}
}
