/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02207100();                      /* extern */
M2C_UNK func_ov001_02207150();                   /* extern */
M2C_UNK func_ov001_0221104c();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
extern s8 data_ov001_0221d894;
extern M2C_UNK func_ov001_022086ec;

void func_ov001_02208770(s32 arg0) {
    if (arg0 == 2) {
        func_ov001_0221104c();
        data_ov001_0221d894 = 1;
        func_ov001_022112d4();
        func_ov001_02211290(0x10);
    } else if (arg0 == 3) {
        data_ov001_0221d894 = 2;
        func_ov001_022112d4();
        func_ov001_02211290(0x12);
    } else {
        data_ov001_0221d894 = 0;
        func_ov001_022112d4();
        func_ov001_02211290(0x12);
    }
    func_ov001_02207150(0);
    func_ov001_02207100();
    func_ov001_02206ee4(&func_ov001_022086ec);
}
