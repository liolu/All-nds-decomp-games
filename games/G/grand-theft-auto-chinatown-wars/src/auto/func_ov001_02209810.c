/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02204018();
void func_ov001_02216558();
void func_ov001_02214e9c();
void func_ov001_02206ee4();
extern M2C_UNK data_ov001_0221d8ac;
extern M2C_UNK func_ov001_0220983c;

void func_ov001_02209810(void) {
    func_ov001_02204018();
    if (M2C_FIELD(&data_ov001_0221d8ac, s32 *, 4) != 0) {
        func_ov001_02216558(1, M2C_FIELD(&data_ov001_0221d8ac, s32 *, 4));
    }
    func_ov001_02214e9c(8);
    func_ov001_02206ee4((s32) &func_ov001_0220983c);
}
