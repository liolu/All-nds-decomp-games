/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201bf40();
void func_0203d3ac();
M2C_UNK func_0201ca54();                  /* extern */
extern s32 data_02084fec;

s32 func_02042370(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x10);
    func_0201ca54(sp18, M2C_FIELD(arg0, s32 *, 0x20));
    func_0201ca54(sp10, M2C_FIELD(arg0, s32 *, 0x20));
    func_0201bf40(data_02084fec, M2C_FIELD(temp_r4, s32 *, 0x11C), M2C_FIELD(temp_r4, s32 *, 0xCC),
                  M2C_FIELD(temp_r4, s32 *, 0xD4), M2C_FIELD(sp18, s32 *, 0), M2C_FIELD(sp10, s32 *, 4), 1, 0x18);
    func_0203d3ac(temp_r4);
    return 0;
}
