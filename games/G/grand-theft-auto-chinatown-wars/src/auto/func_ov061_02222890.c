/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov061_02223590;

void func_ov061_02222890(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x230) != 3) {
        M2C_FIELD(arg0, s32 *, 0x268) = 2;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov061_02223590));
    }
}
