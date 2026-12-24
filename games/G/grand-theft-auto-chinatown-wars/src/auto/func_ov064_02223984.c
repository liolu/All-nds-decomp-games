/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226320;
extern M2C_UNK data_ov064_02226328;
extern M2C_UNK data_ov064_02226330;

void func_ov064_02223984(s32 arg0) {
    if (func_020ad9e8(&data_021ec67c) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226330));
        return;
    }
    if (func_020ad9e8(&data_021ec67c) == 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226328));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226320));
}
