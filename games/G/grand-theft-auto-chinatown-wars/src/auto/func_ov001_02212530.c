/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214b54();
void func_ov001_0221232c();
void func_ov001_0221653c();
extern void *data_ov001_0221d938;
extern M2C_UNK func_ov001_02212584;
extern M2C_UNK func_ov001_022125c0;

void func_ov001_02212530(s32 arg0) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;

    func_ov001_02214b54(M2C_FIELD(data_ov001_0221d938, s32 *, 0), 0, (s32) &sp4, (s32) &sp0);
    sp0 = sp0 + 0xC;
    func_ov001_0221232c(sp0);
    if (sp0 >= 0xC0) {
        if (M2C_FIELD(data_ov001_0221d938, u8 *, 0x1E) != 0) {
            func_ov001_0221653c(arg0, (s32) &func_ov001_02212584);
            return;
        }
        func_ov001_0221653c(arg0, (s32) &func_ov001_022125c0);
    }
}
