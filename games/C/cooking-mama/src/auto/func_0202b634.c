/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02078b4c();
void func_02078c70();
extern M2C_UNK data_0207c53c;

void func_0202b634(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, u16 *, 4) & 2) {
        temp_r1 = ((s32) M2C_FIELD(arg0, u16 *, 0x10) >> 4) * 2;
        func_02078b4c((s32) * ((s16 *) ((s8 *) &data_0207c53c + (temp_r1 * 2))),
                      (s32) * ((s16 *) ((s8 *) &data_0207c53c + ((temp_r1 + 1) * 2))));
    }
    if (!(M2C_FIELD(arg0, u16 *, 4) & 1)) {
        return;
    }
    func_02078c70((s32) M2C_FIELD(arg0, u16 *, 0xC), (s32) M2C_FIELD(arg0, u16 *, 0xE), 0x1000);
}
