/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b785c();              /* extern */
s32 func_020b7ae0();                             /* extern */
M2C_UNK func_ov055_0222a484();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov055_0222a720(void *arg0) {
    s32 sp10[2];

    func_020abcc4(sp10, &data_021ec67c);
    func_020b785c(arg0 + 0x4E64, sp10);
    func_02016c74(sp10);
    if (func_020a74d8(arg0 + 0x4E64) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x4E74) > (s32) (func_020b7ae0(arg0 + 0x4E64) - 1)) {
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
            return;
        }
        func_ov055_0222a484(arg0, 0);
    }
}
