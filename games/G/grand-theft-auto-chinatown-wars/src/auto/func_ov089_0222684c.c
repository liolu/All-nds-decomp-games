/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov089_02229d20;

void func_ov089_0222684c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x204) = 3;
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229d20));
}
