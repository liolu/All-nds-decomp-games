/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020a72ac();
void func_020b43f0();
s32 func_020a1988();
void func_020a239c();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov050_0222b978;

void func_ov050_022228dc(void *arg0) {
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020a72ac(arg0 + 0x68, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != -1) {
        func_020b43f0((s32) &data_021ebfe8);
    }
    func_020a239c(func_020a1988(0), 0);
    func_020a239c(func_020a1988(0), 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov050_0222b978));
}
