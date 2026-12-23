/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202fd0c();                 /* extern */
M2C_UNK func_02039f2c();                 /* extern */
M2C_UNK func_02042318();                 /* extern */
M2C_UNK func_02066ef4();          /* extern */
s32 func_0207cc94();                             /* extern */

void func_0203e83c(void *arg0) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_0202fd0c(temp_r4, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8));
    func_02042318(temp_r4, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8));
    func_02066ef4(&sp0, func_0207cc94(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)) + 0x18,
                  M2C_FIELD(arg0, void **, 0xC) + 0xC);
    if (sp0 < 0) {
        func_02039f2c(arg0, 0x91);
        return;
    }
    func_02039f2c(arg0, 0x92);
}
