/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0203773c();
void func_02038384();
extern M2C_UNK func_020525e0;

void func_02052614(void) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if ((M2C_FIELD(temp_r0, s16 *, 0x26) == M2C_FIELD(temp_r0, s16 *, 0x28)) && !(M2C_FIELD(temp_r0, s32 *, 0x20) & 0x80)) {
        var_r0 = 0;
    } else if (((s32) (M2C_FIELD(temp_r0, s16 *, 0x26) - 2) <= (s32) M2C_FIELD(temp_r0, s16 *, 0x28)) &&
               ((s32) M2C_FIELD(temp_r0, s16 *, 0x28) <= (s32) (M2C_FIELD(temp_r0, s16 *, 0x26) + 5))) {
        var_r0 = 1;
    } else {
        var_r0 = 2;
    }
    func_0203773c(var_r0);
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_020525e0;
}
