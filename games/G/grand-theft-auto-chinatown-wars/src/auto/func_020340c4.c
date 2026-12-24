/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_0201f5b0();                      /* extern */
M2C_UNK func_02020424();                 /* extern */
M2C_UNK func_02025fac();                      /* extern */
M2C_UNK func_0202abf0();                      /* extern */
M2C_UNK func_0203c100();                      /* extern */
M2C_UNK func_020c3164();                      /* extern */
M2C_UNK func_020f93c4();                      /* extern */
extern M2C_UNK data_0215a974;

void *func_020340c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a974;
    if (M2C_FIELD(arg0, u16 *, 0x234) != 0) {
        func_02020424(arg0 + 0x234, 1);
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xF88), arg0 + 0xF88);
    func_0203c100(arg0 + 0xF30);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xE6C), arg0 + 0xE6C);
    func_020f93c4(arg0 + 0xE54);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xE48), arg0 + 0xE48);
    func_020c3164(arg0 + 0xDE8);
    func_02025fac(arg0 + 0x2C4);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x2C0), arg0 + 0x2C0);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x2BC), arg0 + 0x2BC);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x248), arg0 + 0x248);
    func_0201f5b0(arg0 + 0x246);
    func_0201f5b0(arg0 + 0x244);
    func_0202abf0(arg0);
    return arg0;
}
