/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov073_022314a8;

void func_ov073_02228518(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022314a8));
}
