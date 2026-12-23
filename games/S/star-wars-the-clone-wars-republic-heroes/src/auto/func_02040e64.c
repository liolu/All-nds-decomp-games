/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027654();                         /* extern */
void *func_0202b8c4();             /* extern */
M2C_UNK func_0202e400();               /* extern */
M2C_UNK func_02039f48();                 /* extern */
extern M2C_UNK data_020a88cc;

void func_02040e64(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_02027654(temp_r4 + 0x110);
    if ((2 & M2C_FIELD(temp_r4, s32 *, 0xB4)) != 2) {
        func_0202e400(M2C_FIELD(func_0202b8c4(temp_r4, &data_020a88cc), s32 *, 0xB4), 0, 0);
    }
    func_02039f48(arg0, 0);
}
