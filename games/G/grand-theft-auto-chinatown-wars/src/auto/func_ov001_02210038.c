/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204008();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_02211be4();             /* extern */
s32 func_ov001_02212140();                          /* extern */
extern u8 data_ov001_0221d90c;
extern M2C_UNK func_ov001_0220fdac;
extern M2C_UNK func_ov001_0220fe18;
extern M2C_UNK func_ov001_0220ff1c;

void func_ov001_02210038(void) {
    if (func_ov001_02212140() == 0) {
        if (data_ov001_0221d90c == 1) {
            func_ov001_02206ee4(&func_ov001_0220fe18);
            return;
        }
        func_ov001_02211290(0xB);
        func_ov001_02204008();
        data_ov001_0221d90c = 0;
        func_ov001_02211be4(&func_ov001_0220ff1c);
        func_ov001_02206ee4(&func_ov001_0220fdac);
    }
}
