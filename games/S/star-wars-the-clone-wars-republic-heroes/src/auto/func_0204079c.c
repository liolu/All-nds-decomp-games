/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027654();                         /* extern */
void *func_0202b8c4();             /* extern */
M2C_UNK func_0202e400();               /* extern */
M2C_UNK func_02039f48();                 /* extern */
extern M2C_UNK data_020a86d4;

void func_0204079c(void *arg0) {
    void *temp_r0;

    func_02027654(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if ((2 & M2C_FIELD(temp_r0, s32 *, 0xB4)) != 2) {
        func_0202e400(M2C_FIELD(func_0202b8c4(temp_r0, &data_020a86d4), s32 *, 0xB4), 0, 0);
    }
    func_02039f48(arg0, 0);
}
