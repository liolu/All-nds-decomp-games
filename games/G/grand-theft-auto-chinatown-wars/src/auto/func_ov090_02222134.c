/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s8 func_020ab654();                        /* extern */
s8 func_020ab9c4();                        /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov090_02227c88;

void func_ov090_02222134(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x17C) = func_020ab9c4(&data_021ebfe3);
    M2C_FIELD(arg0, s8 *, 0xDD)  = func_020ab654(&data_021ebfe3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227c88));
}
