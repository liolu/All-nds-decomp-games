#include "m2c.h"

M2C_UNK func_0200de58();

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

void func_0200de08(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0200fa98();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0200de58();
    func_0200faac(temp_r4);
}
