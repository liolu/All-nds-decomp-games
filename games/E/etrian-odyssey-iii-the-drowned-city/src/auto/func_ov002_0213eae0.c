/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();       /* extern */
M2C_UNK func_020142d0();          /* extern */
M2C_UNK func_020327e8();                    /* extern */
s32 func_02032ed0();                             /* extern */
s32 func_0203591c();                                /* extern */
s32 func_0203cf04();                                /* extern */
void *func_0203eecc();                  /* extern */
extern M2C_UNK data_ov002_02144670;
extern M2C_UNK data_ov002_02144688;

void func_ov002_0213eae0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0203591c();
    func_020060d8(temp_r0, 0, 0x200);
    func_020142d0(temp_r0, &data_ov002_02144670, M2C_FIELD(func_0203eecc(func_0203cf04(), arg1), s8 *, 1));
    M2C_FIELD(arg0, s32 *, 0x10) = func_02032ed0(temp_r0);
    func_020060d8(temp_r0, 0, 0x200);
    func_020142d0(temp_r0, &data_ov002_02144688, M2C_FIELD(func_0203eecc(func_0203cf04(), arg1), s8 *, 1));
    func_020327e8(M2C_FIELD(arg0, s32 *, 0x10), temp_r0);
}
