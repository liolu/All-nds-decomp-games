/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov039_02227270;

void func_ov039_022243c0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x708) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227270));
}
