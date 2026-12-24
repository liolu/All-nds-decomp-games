/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov064_02223374();                      /* extern */
extern M2C_UNK data_ov064_02226100;

void func_ov064_02223848(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xB8) = 1;
    func_ov064_02223374(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226100));
}
