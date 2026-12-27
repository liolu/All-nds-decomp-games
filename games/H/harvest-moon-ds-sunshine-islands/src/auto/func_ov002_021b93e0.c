#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021b8038();                          /* extern */
s32 func_ov002_021b89f4();                          /* extern */
s32 func_ov002_021b8a14();                       /* extern */
M2C_UNK func_ov002_021c7e24();          /* extern */

void func_ov002_021b93e0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_ov002_021b8038();
    M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_021b89f4();
    func_0202b120(M2C_FIELD(arg0, s32 *, 0x18), func_ov002_021a7ab8(arg0));
    func_ov002_021c7e24(func_ov002_021b8a14(temp_r4), M2C_FIELD(arg0, u8 *, 0x30),
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s16 *, 0x1C));
}
