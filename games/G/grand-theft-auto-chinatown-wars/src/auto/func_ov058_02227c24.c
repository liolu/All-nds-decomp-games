/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov058_0222d938;

void func_ov058_02227c24(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2BC) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d938));
}
