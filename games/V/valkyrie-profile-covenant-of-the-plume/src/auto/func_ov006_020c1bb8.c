/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0206a3dc(void *a, s32 b);
extern u8 data_020bafe8[];

void func_ov006_020c1bb8(void *arg0) {
    u8 i;
    u8 *e;
    u8 *base;

    M2C_FIELD(arg0, u8 *, 0x427) = 0;
    M2C_FIELD(arg0, u8 *, 0x426) = M2C_FIELD(arg0, u8 *, 0x427);
    base                         = data_020bafe8;
    for (i = 1; i < 0x14; i++) {
        e = base + (i - 1) * 0x148;
        if (M2C_FIELD(e, u32 *, 0) & 1) {
            func_0206a3dc(e, 0x200);
            if ((M2C_FIELD(e, u16 *, 0x66) & 9) == 0) {
                switch (M2C_FIELD(e, u8 *, 0x111)) {
                    case 1:
                        M2C_FIELD(arg0, u8 *, 0x426) += 1;
                        break;
                    case 3:
                        M2C_FIELD(arg0, u8 *, 0x427) += 1;
                        break;
                }
            }
        }
    }
}
