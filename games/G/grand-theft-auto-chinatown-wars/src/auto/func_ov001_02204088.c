/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_02204028();
void func_ov001_0221653c();
extern void *data_ov001_0221d7e8;
extern M2C_UNK func_ov001_022040c8;
void func_ov001_02204088(s32 arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;
    func_ov001_02214b54(*((s32 *) (((s8 *) data_ov001_0221d7e8) + 8)), 0, (s32) (&sp4), (s32) (&sp0));
    temp_r0 = (sp0 = sp0 - 4);
    sp0     = temp_r0;
    func_ov001_02204028(sp0);
    if (sp0 <= 0xA8) {
        func_ov001_02204028(0xA8);
        func_ov001_0221653c(arg0, (s32) (&func_ov001_022040c8));
    }
}
