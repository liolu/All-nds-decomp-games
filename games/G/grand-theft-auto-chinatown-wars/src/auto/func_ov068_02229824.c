/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov068_0222bbf0;

void func_ov068_02229824(s32 arg0) {
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bbf0));
}
