#include "m2c.h"

M2C_UNK func_02050398();

s32 func_020517d0();

M2C_UNK func_020517e4(s32);

M2C_UNK OSi_RescheduleThread();

s32 func_0200fa98();

M2C_UNK func_0200faac(s32);

struct Thread02001ff0 {
    char _0[0x64];
    int field_64;
    struct Thread02001ff0 *next;
};

struct Globals02001ff0 {
    char _0[0x2c];
    struct Thread02001ff0 *list;
};

extern struct Globals02001ff0 OSi_SystemCallbackInSwitchThread;

void func_02050348(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020517d0();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02050398();
    func_020517e4(temp_r4);
}
