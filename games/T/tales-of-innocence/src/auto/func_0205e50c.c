/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6cc();                        /* extern */
M2C_UNK func_0201e404();               /* extern */
M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038604();                         /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_0205e50c(void *arg0) {
    s32 temp_r4;

    temp_r4 = ((M2C_FIELD(arg0, s32 *, 0x634) * 2) + 7) * 8;
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 4, temp_r4 - 2);
    func_02038b30(M2C_FIELD(arg0, s32 *, 0x648), 0x10, temp_r4 - 8);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x64C), 0xF0,
                  func_0200e6cc(0x60 * M2C_FIELD(arg0, s32 *, 0x638), M2C_FIELD(arg0, s32 *, 0x63C) - 8) + 0x40);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x638) > 0) {
        func_02038604(M2C_FIELD(arg0, s32 *, 0x640));
    } else {
        func_02038614(M2C_FIELD(arg0, s32 *, 0x640));
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x638) < (s32) (M2C_FIELD(arg0, s32 *, 0x63C) - 8)) {
        func_02038604(M2C_FIELD(arg0, s32 *, 0x644));
        return;
    }
    func_02038614(M2C_FIELD(arg0, s32 *, 0x644));
}
