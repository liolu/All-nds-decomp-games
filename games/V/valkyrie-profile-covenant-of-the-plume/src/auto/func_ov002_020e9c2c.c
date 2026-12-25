/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ecb3c();
extern void *data_020bd660;

void func_ov002_020e9c2c(void) {
    s32 temp_r8;
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(data_020bd660, u8 *, 0x26D) <= 0) {
        return;
    }
    do {
        temp_r8 = M2C_FIELD(((struct {
                                u8 p[0x2A4];
                                struct {
                                    void *v;
                                    u8 q[124];
                                } e[1];
                            } *) (data_020bd660))
                                ->e[var_r4]
                                .v,
                            s32 *, 0x20);
        func_ov002_020ecb3c(temp_r8);
        M2C_FIELD(temp_r8, s16 *, 0xB2) = 0;
        M2C_FIELD(temp_r8, s8 *, 0x78)  = 1;
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(data_020bd660, u8 *, 0x26D));
}
