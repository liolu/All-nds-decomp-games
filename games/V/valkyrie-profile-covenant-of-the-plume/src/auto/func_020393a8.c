#include "engine.h"
#include "m2c.h"

void func_02038588(void);
void func_02039308(void *);
void func_020393e8(M2C_UNK);

void func_020393a8(s32 arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x98);
    if (temp_r1 == 0) {
        func_02039308((void *) arg0);
    } else if (temp_r1 == 0xA) {
        func_02038588();
    }
    if (M2C_FIELD(arg0, s32 *, 0xE4) == 0) {
        return;
    }
    func_020393e8(arg0);
}
