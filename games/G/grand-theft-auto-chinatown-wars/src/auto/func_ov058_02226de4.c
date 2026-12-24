/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020b8618();
void func_020af480();
extern M2C_UNK data_ov058_0222d9e0;

void func_ov058_02226de4(s32 arg0) {
    if (func_020a74d8(arg0 + 0xFC) != 0) {
        func_020b8618(arg0 + 0xFC, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d9e0));
}
