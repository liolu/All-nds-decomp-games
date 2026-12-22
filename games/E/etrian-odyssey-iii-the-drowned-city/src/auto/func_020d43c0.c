/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d8bc();       /* extern */
M2C_UNK func_0206d9c0();                     /* extern */
M2C_UNK func_020d3654();                    /* extern */
M2C_UNK func_020d3a74();                      /* extern */
M2C_UNK func_020d5690();                         /* extern */
M2C_UNK func_ov003_021445fc(); /* extern */
M2C_UNK func_ov003_02147498();      /* extern */
extern M2C_UNK func_020d4394;

void func_020d43c0(void *arg0) {
    func_020d3654(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    func_020d3a74(arg0);
    func_0206d8bc(M2C_FIELD(arg0, s32 *, 0x2C), 4, -1);
    func_0206d9c0(1);
    func_ov003_021445fc(0, 1, M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x50, &func_020d4394);
    func_ov003_02147498(-4, 2);
    func_020d5690(M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
