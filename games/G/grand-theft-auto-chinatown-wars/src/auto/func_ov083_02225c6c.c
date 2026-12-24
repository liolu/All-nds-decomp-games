/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov083_0222d960;

void func_ov083_02225c6c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        func_020af454((s32) arg0);
        M2C_FIELD(arg0, u8 *, 0x48) = 1U;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov083_0222d960));
    }
}
