#include "m2c.h"

M2C_UNK func_020c18b4();                            /* extern */
M2C_UNK func_020c1900();           /* extern */
M2C_UNK func_020c1974();                            /* extern */
M2C_UNK func_020c1998();                            /* extern */
M2C_UNK func_020c19fc();           /* extern */
M2C_UNK func_020c1a7c();                            /* extern */
M2C_UNK func_020c1c50();           /* extern */
M2C_UNK func_020c1cb8();           /* extern */
M2C_UNK func_020c1ec0();       /* extern */
M2C_UNK func_020c1f28();       /* extern */

void func_0208424c(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (!(arg3 & 4)) {
        return;
    }
    if (arg2 == 2) {
        func_020c1a7c();
        func_020c19fc(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c1998();
        func_020c1cb8(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c1f28(arg0 + 0x11E8, 0, 0x800);
        func_020c1974();
        func_020c1900(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c18b4();
        func_020c1c50(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c1ec0(arg0 + 0x31E8, 0, 0x800);
        return;
    }
    if (arg2 == 0) {
        func_020c1a7c();
        func_020c19fc(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c1998();
        func_020c1cb8(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c1f28(arg0 + 0x11E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c1974();
    func_020c1900(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
    func_020c18b4();
    func_020c1c50(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c1ec0(arg0 + 0x11E8 + (arg2 << 0xD), 0, 0x800);
}
