/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov063_0222ed20;

void func_ov063_0222be10(s32 arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x38);
    func_02016cbc(arg0 + 0x40, arg2);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ed20));
}
