/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov060_02229078;

void func_ov060_022261e4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xF8) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov060_02229078));
    }
}
