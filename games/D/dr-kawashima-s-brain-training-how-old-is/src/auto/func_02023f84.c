/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02025110();
void func_020254f0();
void func_02023c44();
s32 func_02024394();
s32 func_020240cc();
s32 func_02023e18();
void func_02024064();
void func_02023b78();
M2C_UNK func_02023eb0();                  /* extern */
M2C_UNK func_020244e4();       /* extern */

void func_02023f84(void *arg0) {
    void *temp_r0;
    s32 temp_r2;
    s32 sp0[1];
    s32 sp4[7];
    s32 sp20[3];

    func_02025110(M2C_FIELD(arg0, s32 *, 0x10), sp4);
    if (M2C_FIELD(sp4, s32 *, 4) == 0) {
        func_020254f0();
    }
    func_02023c44(arg0, sp4);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = func_02024394(arg0, sp4);
    }
    temp_r0 = (void *) func_020240cc(arg0, sp4, sp0);
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 1) | (M2C_FIELD(temp_r0, u8 *, 2) << 8) | (M2C_FIELD(temp_r0, u8 *, 3) << 0x10) |
              (M2C_FIELD(temp_r0, u8 *, 4) << 0x18);
    M2C_FIELD(sp4, s32 *, 24) = temp_r2;
    func_02023eb0(func_02023e18(temp_r0 + 5, sp20, temp_r2), (sp20 + 1));
    func_020244e4(arg0, sp4, temp_r0);
    func_02024064(arg0, (*(s32 *) (sp20 + 1)), (*(s32 *) sp0));
    func_02023b78(arg0, sp4, (*(s32 *) sp4) + (*(s32 *) sp20));
}
