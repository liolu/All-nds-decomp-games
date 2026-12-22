/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201fecc(); /* extern */
M2C_UNK func_02037a8c();                /* extern */
M2C_UNK func_02037b48();                         /* extern */
extern M2C_UNK data_0215eaf8;
extern M2C_UNK data_0215ec8c;

void func_02033140(void *arg0) {
    void **temp_r0;

    func_02037b48(M2C_FIELD(arg0, s32 *, 0x30));
    func_02037a8c(M2C_FIELD(arg0, s32 *, 0x30), 0);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x2C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *, void *), 8)(temp_r0, arg0 + 0x24, arg0 + 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        func_0201fecc(&data_0215ec8c, M2C_FIELD(arg0, s32 *, 0x34), 0, 0x10);
        return;
    }
    func_0201fecc(&data_0215eaf8, M2C_FIELD(arg0, s32 *, 0x34), 0, 0x10);
}
