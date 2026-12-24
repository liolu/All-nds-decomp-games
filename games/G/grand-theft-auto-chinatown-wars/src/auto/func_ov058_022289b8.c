/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov058_0222616c();
void func_ov058_022285b8();
void func_020af480();
extern M2C_UNK data_ov058_0222df68;

void func_ov058_022289b8(void *arg0) {
    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_022285b8(arg0 + 0x1C, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x188) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222df68));
}
