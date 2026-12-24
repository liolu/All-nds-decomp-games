/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02204028();
void func_ov001_0221653c();
extern void *data_ov001_0221d7e8;
extern M2C_UNK func_ov001_02204228;

void func_ov001_022041ec(s32 arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;

    func_ov001_02214b54(M2C_FIELD(data_ov001_0221d7e8, s32 *, 8), 0, (s32) &sp4, (s32) &sp0);
    sp0 = sp0 + 4;
    func_ov001_02204028(sp0);
    if (sp0 >= 0xC0) {
        func_ov001_0221653c(arg0, (s32) &func_ov001_02204228);
    }
}
