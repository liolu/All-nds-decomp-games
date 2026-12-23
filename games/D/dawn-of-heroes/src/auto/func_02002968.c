/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_02001bbc();                      /* extern */
M2C_UNK func_02002764();                      /* extern */
M2C_UNK func_020027ac();                      /* extern */
M2C_UNK func_02002824();                      /* extern */
M2C_UNK func_02002858();                         /* extern */
M2C_UNK func_020028d0();                         /* extern */
M2C_UNK func_020028f0();                         /* extern */
M2C_UNK func_02002918();                         /* extern */
M2C_UNK func_02002ab0();                            /* extern */
M2C_UNK func_0202da08();                      /* extern */

void *func_02002968(void *arg0) {
    func_02002ab0();
    func_02002918(arg0 + 0x635C);
    func_020028f0(arg0 + 0x6358);
    func_020028d0(arg0 + 0x6354);
    func_02002858(arg0 + 0x6350);
    M2C_FIELD(arg0, s32 *, 0x631C) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x6320));
    M2C_FIELD(arg0, s32 *, 0x6310) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x6314));
    M2C_FIELD(arg0, s32 *, 0x6304) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x6308));
    M2C_FIELD(arg0, s32 *, 0x62F4) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x62F8));
    func_02002824(arg0 + 0x56E0);
    func_02002824(arg0 + 0x4AD4);
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x4AC0));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x4AAC));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x4A98));
    M2C_FIELD(arg0, s32 *, 0x4A80) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x4A84));
    M2C_FIELD(arg0, s32 *, 0x4A74) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x4A78));
    func_020027ac(arg0 + 0x3E68);
    func_020027ac(arg0 + 0x325C);
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x3248));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x3234));
    func_02001bbc(arg0 + 0x261C);
    func_02001bbc(arg0 + 0x1A10);
    func_02002764(arg0 + 0xE04);
    func_02002764(arg0 + 0x1F8);
    func_0202da08(arg0);
    return arg0;
}
