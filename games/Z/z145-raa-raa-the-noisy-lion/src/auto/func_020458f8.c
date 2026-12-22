/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_0202b980();                        /* extern */
M2C_UNK func_020393cc(); /* extern */
M2C_UNK func_020459ec();                      /* extern */
M2C_UNK func_0205ff88();                         /* extern */
M2C_UNK func_02060020();                         /* extern */
M2C_UNK func_02061680();                         /* extern */
extern s32 data_0207fa10;
extern s32 data_0207fa14;
extern s32 data_0207fa18;
extern s32 data_0207fa1c;

void func_020458f8(void *arg0) {
    s32 temp_r4;
    s32 temp_r9;

    func_02061680(M2C_FIELD(arg0, s32 *, 0x4C));
    func_0205ff88(M2C_FIELD(arg0, s32 *, 0x4C));
    func_02060020(M2C_FIELD(arg0, s32 *, 0x4C));
    temp_r4 = func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207fa1c);
    func_020393cc(arg0, 0, 0xE0, 0, 0xA, 0x20, 0x20, temp_r4, func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207fa18), 6);
    temp_r9 = func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207fa14);
    func_020393cc(arg0, 1, 0xE0, 0x9F, 0xA, 0x20, 0x20, temp_r9, func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207fa10),
                  6);
    func_020459ec(arg0);
}
